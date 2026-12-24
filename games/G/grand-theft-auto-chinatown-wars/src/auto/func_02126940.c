/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212a184();                             /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_021f3a2c;

s32 func_02126940(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r7                             = func_021366d4();
    temp_r4                             = M2C_FIELD(&data_021f3a2c, s32 *, 0);
    temp_r5                             = M2C_FIELD(&data_021f3a2c, s32 *, 4);
    M2C_FIELD(&data_021f3a2c, s32 *, 0) = 0;
    M2C_FIELD(&data_021f3a2c, s32 *, 4) = 0;
    temp_r6                             = func_0212a184(arg0);
    M2C_FIELD(&data_021f3a2c, s32 *, 0) = temp_r4;
    M2C_FIELD(&data_021f3a2c, s32 *, 4) = temp_r5;
    func_021366e8(temp_r7);
    return temp_r6;
}
