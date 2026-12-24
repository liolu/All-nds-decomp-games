/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001164();
void func_020011c4();
void func_020010ec();
void func_020010f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 temp_r3;
    u32 temp_r6;
    temp_r3 = arg0 + 8;
    temp_r3 = (arg2 - 1) & temp_r3;
    if (!temp_r3) {
        func_02001164(arg0, arg1, arg3);
        return;
    }
    temp_r6 = arg2 - temp_r3;
    if (temp_r6 >= 0x14U) {
        func_020011c4(arg0, temp_r6 - 8, arg3);
        func_02001164(arg0 + (*((s32 *) (((s8 *) arg0) + 0))), arg1, arg3);
        return;
    }
    func_020010ec(arg0, 0);
    temp_r5 = arg0 - (0x0FFFFFFF & (*((s32 *) (((s8 *) arg0) + 4))));
    func_020010ec(temp_r5, 0);
    func_020011c4(temp_r5, temp_r6 + ((*((M2C_UNK *) temp_r5)) - 8), arg3);
    func_02001164(temp_r5 + (*((M2C_UNK *) temp_r5)), arg1, arg3);
}
