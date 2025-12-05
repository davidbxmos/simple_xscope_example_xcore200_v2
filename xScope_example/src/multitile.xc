#include <platform.h>
#include <xscope.h>

typedef chanend chanend_t;

extern "C" {
  void main_thread_a(chanend_t);
  void main_thread_b(chanend_t);
}

int main(void)
{
  chan c;

  par {
    on tile[0]: main_thread_a(c);
    on tile[0]: main_thread_b(c);
  }

  return 0;
}