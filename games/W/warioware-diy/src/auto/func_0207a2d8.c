#include "m2c.h"

s32 func_0207fa58();                         /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
extern M2C_UNK data_021cdba4;

s32 func_0207a2d8(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5                             = func_02094b6c();
    temp_r6                             = M2C_FIELD(&data_021cdba4, s32 *, 0);
    temp_r7                             = M2C_FIELD(&data_021cdba4, s32 *, 4);
    M2C_FIELD(&data_021cdba4, s32 *, 0) = 0;
    M2C_FIELD(&data_021cdba4, s32 *, 4) = 0;
    temp_r4                             = func_0207fa58(arg0);
    M2C_FIELD(&data_021cdba4, s32 *, 0) = temp_r6;
    M2C_FIELD(&data_021cdba4, s32 *, 4) = temp_r7;
    func_02094b80(temp_r5);
    return temp_r4;
}
