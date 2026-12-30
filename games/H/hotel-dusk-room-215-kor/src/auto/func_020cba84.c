#include "m2c.h"
s32 func_020c2e48(void);
void func_020c2e5c(s32);
u16 func_020c1668(void *);
s32 func_020c15b0(u32);
void WaitByLoop(s32);

void func_020cba84(u32 a, u32 *b) {
    while (1) {
        b[1] = func_020c2e48();
        b[0] = func_020c1668((void *) 0x27fffe8) & 0x40;
        if (b[0] != 0) {
            return;
        }
        if (func_020c15b0(a) == 0) {
            return;
        }
        func_020c2e5c(b[1]);
        WaitByLoop(1);
    }
}
