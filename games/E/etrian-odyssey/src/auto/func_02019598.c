#include "m2c.h"

M2C_UNK func_0201dc20(s32);                         /* extern */
extern s32 data_020e9574;

s32 func_02019598(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (arg0 * 0x18) + data_020e9574;
    func_0201dc20(M2C_FIELD(temp_r4, s32 *, 0x10));
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    func_0201dc20(M2C_FIELD(temp_r4, s32 *, 0x14));
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    return 1;
}
