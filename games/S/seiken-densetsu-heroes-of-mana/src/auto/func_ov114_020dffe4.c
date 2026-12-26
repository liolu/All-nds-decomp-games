#include "m2c.h"

s32 G2_GetBG2ScrPtr();                              /* extern */
M2C_UNK G2x_SetBlendBrightness_(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK GXx_SetMasterBrightness_(s32, M2C_UNK);     /* extern */
M2C_UNK MIi_CpuCopy16(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_ov114_020dcca4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov114_020dd71c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov114_020dd788();                      /* extern */
s32 func_ov114_020dd8d8();                          /* extern */
M2C_UNK func_ov114_020de210(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_ov114_020e11e8;

void func_ov114_020dffe4(void) {
    func_ov114_020dd71c(-6, 1);
    *(s16 *) 0x04000050 = 0;
    G2x_SetBlendBrightness_(0x04000050, 0x1B, -6);
    GXx_SetMasterBrightness_(0x0400006C, 0);
    MIi_CpuCopy16(M2C_FIELD(&data_ov114_020e11e8, s32 *, 0x530), G2_GetBG2ScrPtr(), 0x800);
    M2C_FIELD(&data_ov114_020e11e8, s32 *, 0) = 0x200;
    func_ov114_020de210(2, 9, 0x3B, 1, 2, 0);
    func_ov114_020dcca4(0, 1, 2, 0, 3);
    do {
        func_ov114_020dd788();
    } while (func_ov114_020dd8d8() != 0);
}
