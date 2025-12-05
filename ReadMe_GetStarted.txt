This example:
uses xscope to send printf data to the host terminal
uses xscope to send instrumented data to the host into a .vcd file (you cannot see on the terminal)

To build from the root directory of this project (where this ReadMe_GetStarted.txt is located):

cmake -G "Unix Makefiles" -B build
xmake -C build

To run the application:
xrun --xscope --xscope-file xscope.vcd xScope_example/bin/xScope_example.xe