#include "m2c.h"

M2C_UNK func_0200771c(M2C_UNK, s32, s32);           /* extern */
s32 func_0201dbc4(s32);                             /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
extern M2C_UNK data_020f0fc0;

s32 func_02085568(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    func_0201dc20(M2C_FIELD(&data_020f0fc0, s32 *, 8));
    temp_r4                             = arg1 * 2;
    M2C_FIELD(&data_020f0fc0, s32 *, 8) = 0;
    temp_r0                             = func_0201dbc4(temp_r4);
    M2C_FIELD(&data_020f0fc0, s32 *, 8) = temp_r0;
    M2C_FIELD(&data_020f0fc0, s32 *, 4) = arg1;
    func_0200771c(arg0, temp_r0, temp_r4);
    return 1;
}
