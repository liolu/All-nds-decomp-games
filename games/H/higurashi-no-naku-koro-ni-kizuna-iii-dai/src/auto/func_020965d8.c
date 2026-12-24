#include "m2c.h"

void func_02010a60();
extern M2C_UNK data_020f301c;
extern M2C_UNK data_022bafa8;

void func_020965d8(s32 arg0, s32 arg1) {
    s32 sp0[64];

    if (M2C_FIELD(&data_022bafa8, M2C_UNK(**)(M2C_UNK *), 8) == 0) {
    loop_1:
        goto loop_1;
    }
    func_02010a60(sp0, &data_020f301c, arg0, arg1);
    M2C_FIELD(&data_022bafa8, M2C_UNK(**)(M2C_UNK *), 8)(sp0);
}
