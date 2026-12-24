/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020055f8();
void *func_0209d6ec(void *arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];
    *((s32 *) sp0)                = arg0;
    *((s32 *) (((s8 *) sp0) + 4)) = 0x28;
    func_020055f8((s32) sp8, (s32) sp0, arg1, 0x28);
    *((u16 *) (((s8 *) arg0) + 0x50)) = (u16) (*((u16 *) (((s8 *) arg1) + 0x50)));
    *((u8 *) (((s8 *) arg0) + 0x52))  = (u8) (*((u8 *) (((s8 *) arg1) + 0x52)));
    return arg0;
}
