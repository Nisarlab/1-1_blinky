#include "mbed.h"

#define blinking_rate 500ms

int main()
{
    DigitalOut led(LED1);

    while (true) {
        led = !led;
        ThisThread::sleep_for(blinking_rate);
    }
}