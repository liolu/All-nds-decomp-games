/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
void func_02064af8();
s32 func_02026424();
void func_02064b90();
void func_020271bc();
s32 func_02025ffc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[1];
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;

    func_02064af8(arg1);
    (*(s32 *) sp0) = 0;
    temp_r4        = func_02026424(arg0, sp0, arg2);
    func_02064b90((*(s32 *) sp0), M2C_FIELD((arg0 + ((arg3 - 1) * 4)), s32 *, 0x17C), arg3, arg1);
    temp_r3                            = arg0 + 0x17C;
    temp_r2                            = arg3 - 1;
    *(s32 *) (temp_r3 + (temp_r2 * 4)) = *(s32 *) (temp_r3 + (temp_r2 * 4)) + M2C_FIELD((*(s32 *) sp0), s32 *, 0x10);
    if (temp_r4 != 0) {
        func_020271bc(temp_r4);
    }
    return (s32) (M2C_FIELD((*(s32 *) sp0), s32 *, 0x10));
}
