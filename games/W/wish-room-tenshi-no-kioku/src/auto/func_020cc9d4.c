/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    s32 locked;
    s32 irq;
} Guard;

void WaitByLoop();
u16 func_020c0dc8();
s32 func_020c0e68();
s32 func_020c3358();
void func_020c336c();

void func_020cc9d4(s32 id, volatile Guard *guard) {
    while (1) {
        guard->irq    = func_020c3358();
        guard->locked = func_020c0dc8(0x027FFFE8) & 0x40;
        if (guard->locked != 0) {
            break;
        }
        if (func_020c0e68(id) == 0) {
            break;
        }
        func_020c336c(guard->irq);
        WaitByLoop(1);
    }
}
