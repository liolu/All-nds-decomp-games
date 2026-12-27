#include "m2c.h"
u8 *func_020d4b08(void *, s32);
void func_020d2180(void *, s32, s32, s32);
s32 func_02123bd4(s32, s32);
void func_020d42bc(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *p;
    arg0[8] = 0;
    for (i = 0; i < 0x1C; i++) {
        p    = func_020d4b08(arg0, i);
        p[8] = p[9] = 0;
    }
    func_020d2180(arg0, func_02123bd4(arg1, 1), 1, arg1);
}
