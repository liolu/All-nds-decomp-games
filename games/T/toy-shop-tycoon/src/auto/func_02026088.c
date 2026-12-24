/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02064b3c();
s32 func_020264a4();
void func_02064dbc();
void func_020271bc();
s32 func_02026088(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;

    func_02064b3c(arg1);
    sp0     = 0;
    temp_r4 = func_020264a4(arg0, &sp0, arg2);
    func_02064dbc(sp0, 0, arg3, arg1);
    temp_r3                            = arg0 + 0x184;
    temp_r2                            = arg3 - 1;
    *(s32 *) (temp_r3 + (temp_r2 * 4)) = *(s32 *) (temp_r3 + (temp_r2 * 4)) + M2C_FIELD(sp0, s32 *, 8);
    if (temp_r4 != 0) {
        func_020271bc(temp_r4);
    }
    return M2C_FIELD(sp0, s32 *, 8);
}
