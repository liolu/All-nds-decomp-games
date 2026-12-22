#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
s32 func_0201ed20();                         /* extern */
extern M2C_UNK data_021372f0;

s32 func_020211e4(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5                             = func_0200751c();
    temp_r6                             = M2C_FIELD(&data_021372f0, s32 *, 0);
    temp_r7                             = M2C_FIELD(&data_021372f0, s32 *, 4);
    M2C_FIELD(&data_021372f0, s32 *, 0) = 0;
    M2C_FIELD(&data_021372f0, s32 *, 4) = 0;
    temp_r4                             = func_0201ed20(arg0);
    M2C_FIELD(&data_021372f0, s32 *, 0) = temp_r6;
    M2C_FIELD(&data_021372f0, s32 *, 4) = temp_r7;
    func_02007530(temp_r5);
    return temp_r4;
}
