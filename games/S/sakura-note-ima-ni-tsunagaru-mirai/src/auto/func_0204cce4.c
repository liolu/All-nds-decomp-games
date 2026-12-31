#include "m2c.h"

s32 func_020565f4();
void func_0202ae80();
extern M2C_UNK data_021c1518;

s32 func_0204cce4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 == 0) {
        func_0202ae80(arg0, 0);
        return 0;
    }
    if (M2C_FIELD(*(M2C_UNK *)temp_r0, s32 (**)(), 0x210)((M2C_UNK *)temp_r0) != 0) {
        func_0202ae80(arg0, 1);
    } else {
        func_0202ae80(arg0, 0);
    }
    return 1;
}
