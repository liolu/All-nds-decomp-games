#include "m2c.h"

void func_02065b70();
void func_020275ec();
s32 func_020274f4();
s32 func_ov012_02200cd4();
s32 func_ov012_02201120();
void func_ov012_022082c0();
s32 func_ov012_0220174c();
s32 func_ov012_02201c68();
s32 func_ov012_02202cf0();
s32 func_02028828();
s32 func_ov012_02200a24(s32 arg0) {
    s16 temp_r1;
    s32 var_r4;
    var_r4 = 0;
    func_02065b70(arg0);
    func_020275ec(arg0 + 0xC);
    temp_r1 = *((s16 *) (((s8 *) arg0) + 0x2A8));
    switch (temp_r1) {
        default:
            break;

        case 0:
            func_020274f4(arg0 + 0xC, -1);
            if (((u32) ((u16) ((s16) ((*((s16 *) (((s8 *) arg0) + 0x2EC))) - 3)))) <= 1U) {
                *((s16 *) (((s8 *) arg0) + 0x2A8)) = 3;
            } else {
                *((s16 *) (((s8 *) arg0) + 0x2A8)) = 1;
            }
            break;

        case 1:
            var_r4 = func_ov012_02200cd4(arg0);
            break;

        case 2:
            var_r4 = func_ov012_02201120(arg0);
            break;

        case 3:
            func_ov012_022082c0(arg0);
            break;

        case 4:
            var_r4 = func_ov012_0220174c(arg0);
            break;

        case 5:
            var_r4 = func_ov012_02201c68(arg0);
            break;

        case 6:

        case 7:

        case 8:
            var_r4 = func_ov012_02202cf0(arg0);
            break;
    }

    if (func_02028828(arg0 + 0xC, 5) != 0) {
        temp_r1 = *((s16 *) (((s8 *) arg0) + 0x2A8));
        if (!((temp_r1 != 1) && (temp_r1 != 5))) {
            *((s16 *) (((s8 *) arg0) + 0x2A8)) = 6;
        } else {
            *((s16 *) (((s8 *) arg0) + 0x2A8)) = 7;
        }
        *((s16 *) (((s8 *) arg0) + 0x2AA)) = 0;
    }
    return var_r4;
}
