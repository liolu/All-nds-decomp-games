#include "m2c.h"
u8 *func_020bbf58(void *, s32);
void func_020b95b4(void *, s32, s32, s32);
s32 func_0210ba84(s32, s32);
void func_020bb6f8(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *p;
    arg0[8] = 0;
    for (i = 0; i < 0x1C; i++) {
        p    = func_020bbf58(arg0, i);
        p[8] = p[9] = 0;
    }
    func_020b95b4(arg0, func_0210ba84(arg1, 1), 1, arg1);
}
