/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020055f8();
void *func_0209d6ac(void *arg0, s32 arg1, s16 arg2, s8 arg3) {
    s32 sp8[2];
    s32 sp0[2];
    *((s16 *) (((s8 *) arg0) + 0x50)) = arg2;
    *((s8 *) (((s8 *) arg0) + 0x52))  = arg3;
    *((s32 *) sp0)                    = arg0;
    *((s32 *) (((s8 *) sp0) + 4))     = 0x28;
    func_020055f8((s32) sp8, (s32) sp0, arg1, 0x28);
    return arg0;
}
