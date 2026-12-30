/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    s32 locked;
    s32 irq;
} Guard;

void WaitByLoop();
u16 func_020c2b80();
s32 func_020c2c20();
s32 func_020c5198();
void func_020c51ac();

void func_020ce890(s32 id, volatile Guard *guard) {
    while (1) {
        guard->irq    = func_020c5198();
        guard->locked = func_020c2b80(0x027FFFE8) & 0x40;
        if (guard->locked != 0) {
            break;
        }
        if (func_020c2c20(id) == 0) {
            break;
        }
        func_020c51ac(guard->irq);
        WaitByLoop(1);
    }
}
