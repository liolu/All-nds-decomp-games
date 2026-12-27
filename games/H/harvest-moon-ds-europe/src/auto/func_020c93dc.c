#include "m2c.h"
u8 *func_020c9c28(void *, s32);
void func_020c72a4(void *, s32, s32, s32);
s32 func_02118bdc(s32, s32);
void func_020c93dc(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *p;
    arg0[8] = 0;
    for (i = 0; i < 0x1C; i++) {
        p    = func_020c9c28(arg0, i);
        p[8] = p[9] = 0;
    }
    func_020c72a4(arg0, func_02118bdc(arg1, 1), 1, arg1);
}
