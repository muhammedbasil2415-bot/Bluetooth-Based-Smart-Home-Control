#include "header.h"
volatile unsigned int flag = 0, i = 0, b = 0, f = 0;
unsigned char t;
int main()
{
    IODIR0 = 7 << 17;
    IOSET0 = 7 << 17;
    uart0_init(9600);
    uart0_string("!!!!WELCOME!!!!\r\n");
    while(1)
    {
        uart0_string("\r\nSelect Mode\r\n");
        uart0_string("MANUAL MODE: Press sw P0.16\r\n");
        uart0_string("BLU MODE: Don't Press Switch\r\n");
        for(i = 0; i < 10000000; i++)
        {
            if(mode_sel == 0)
            {
                while(mode_sel == 0);
                flag = 1;
                break;
            }
        }
        if(flag == 1)
        {
            flag = 0;
            uart0_string("\r\nMANUAL MODE!!!!!");
            IOCLR0 = 1 << 17;
            b = 0;
            f = 0;
            while(1)
            {
                if(off == 0)
                {
                    while(off == 0);
                    break;
                }
                if(bulb == 0)
                {
                    while(bulb == 0);
                    b++;
                }
                if(fan == 0)
                {
                    while(fan == 0);
                    f++;
                }

                if(b == 1)
                {
                    IOCLR0 = 1 << 18;
                }
                else if(b == 2)
                {
                    IOSET0 = 1 << 18;
                    uart0_string("\r\nBULB OFF!!!!!!");
                    b = 0;
                }

                if(f == 1)
                {
                    IOCLR0 = 1 << 19;
                }
                else if(f == 2)
                {
                    uart0_string("\r\nFAN OFF!!!!!!");
                    IOSET0 = 1 << 19;
                    f = 0;
                }
            }

            IOSET0 = 1 << 17;
            uart0_string("\r\nManual Mode OFF!!!!!!");
        }
        else
        {
            uart0_string("\r\nBLT MODE!!!!!\n");

            while(1)
            {
                uart0_string("\r\nMENU TASK: ");
                uart0_string("\r\na->LED ON\r\n");
                uart0_string("b->LED OFF\r\n");
                uart0_string("c->FAN ON\r\n");
                uart0_string("d->FAN OFF\r\n");
                uart0_string("O->OFF THE BLT MODE\r\n");

                t = uart0_rx();
                uart0_tx(t);

                switch(t)
                {
                    case 'a':
                        IOCLR0 = 1 << 18;
                        break;

                    case 'b':
                        IOSET0 = 1 << 18;
                        break;

                    case 'c':
                        IOCLR0 = 1 << 19;
                        break;

                    case 'd':
                        IOSET0 = 1 << 19;
                        break;

                    case 'O':
                        break;

                    default:
                        uart0_string("\r\nInvalid Option!!!!\n");
                }

                if(t == 'O')
                {
                    uart0_string("\r\nBLT Mode OFF!!!!!!");
                    break;
                }
            }
        }
    }
}
