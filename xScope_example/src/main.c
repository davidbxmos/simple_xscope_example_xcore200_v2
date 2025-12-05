#include <stdio.h>
#include <xcore/channel.h>
#include <xscope.h>

#define ITERATIONS 200

/*
 * Note all printf goes over xscope and get printed to the console, the raw xscope values
 * get sent over xcope to the vcd file to be displayed with gtk
 *
 */



void main_thread_a(chanend_t c)
{
  int result = 0;

  printf("Thread 0: Starting the example..\n");
  xscope_int(THREAD0_RESULT, result);

  chan_out_word(c, ITERATIONS);
  result = chan_in_word(c);

  printf("Thread 0: Test complete, result from thread 1 %d\n", result);
  xscope_int(THREAD0_RESULT, result);
}

void main_thread_b(chanend_t c)
{
  int iterations = chan_in_word(c);
  int i;

  for (i = 0; i < iterations; i++)
  {
    printf("Thread 1: Iteration %d \n", i);
    xscope_int(THREAD1_I, i);
  }

  chan_out_word(c, i);
}