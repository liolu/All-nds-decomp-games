#include "m2c.h"

M2C_UNK MIi_CpuCopyFast(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 *func_ov123_020c60c0(s32, M2C_UNK);             /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 *data_ov123_020dfb7c;
extern M2C_UNK func_ov123_020bd8f8;

void func_ov123_020bd9f8(M2C_UNK arg0) {
    s32 *temp_r0;

    temp_r0             = func_ov123_020c60c0(0x608, 4);
    data_ov123_020dfb7c = temp_r0;
    MIi_CpuCopyFast(arg0, ((void *) ((u8 *) temp_r0 + 4)), 0x600);
    *data_ov123_020dfb7c = func_ov123_020c72a4(1, &func_ov123_020bd8f8, 0, 0x78);
}
