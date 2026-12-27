/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    s32 locked;
    s32 irq;
} Guard;

void WaitByLoop();
u16 func_020c0adc();
s32 func_020c0b7c();
s32 func_020c306c();
void func_020c3080();

void func_020cc6e8(s32 id, volatile Guard *guard) {
    while (1) {
        guard->irq    = func_020c306c();
        guard->locked = func_020c0adc(0x027FFFE8) & 0x40;
        if (guard->locked != 0) {
            break;
        }
        if (func_020c0b7c(id) == 0) {
            break;
        }
        func_020c3080(guard->irq);
        WaitByLoop(1);
    }
}
