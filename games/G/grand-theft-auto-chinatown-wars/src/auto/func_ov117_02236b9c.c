/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov117_0223a694();
void func_ov117_02236b9c(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    *((s32 *) sp8)                 = *((s32 *) (((s8 *) arg3) + 0));
    *((s32 *) (((s8 *) sp8) + 4))  = *((s32 *) (((s8 *) arg3) + 4));
    *((s32 *) (((s8 *) sp8) + 8))  = *((s32 *) (((s8 *) arg3) + 8));
    *((s32 *) sp14)                = *((s32 *) (((s8 *) arg2) + 0));
    *((s32 *) (((s8 *) sp14) + 4)) = *((s32 *) (((s8 *) arg2) + 4));
    *((s32 *) (((s8 *) sp14) + 8)) = *((s32 *) (((s8 *) arg2) + 8));
    *((s32 *) sp0)                 = arg1;
    *((s32 *) (((s8 *) sp0) + 4))  = 0x20;
    func_ov117_0223a694(arg0, (s32) sp0, (s32) sp14, (s32) sp8);
}
