/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DC_FlushRange(s32, s32);                    /* extern */
M2C_UNK GX_LoadBG0Char(s32, s32, s32);               /* extern */
M2C_UNK GXS_LoadBG0Char(s32, s32, s32);               /* extern */
extern M2C_UNK data_ov123_020d844c;
extern M2C_UNK data_ov123_020d8450;
extern void *data_ov123_020e4704;

void DWCi_FNTlTaskLoad(void *arg0, u8 *arg1) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (*arg1 == 0) {
        return;
    }
    if (arg1 == (data_ov123_020e4704 + 0x794)) {
        temp_r5 = (M2C_FIELD(&data_ov123_020d8450, u16 *, 0) * M2C_FIELD(&data_ov123_020d8450, u16 *, 2)) << 5;
        DC_FlushRange(M2C_FIELD(data_ov123_020e4704, s32 *, 0x748), temp_r5);
        GX_LoadBG0Char(M2C_FIELD(data_ov123_020e4704, s32 *, 0x748), M2C_FIELD(&data_ov123_020d844c, u16 *, 0) << 5, temp_r5);
    } else {
        temp_r5_2 = (M2C_FIELD(&data_ov123_020d8450, u16 *, 4) * M2C_FIELD(&data_ov123_020d8450, u16 *, 6)) << 5;
        DC_FlushRange(M2C_FIELD(data_ov123_020e4704, s32 *, 0x780), temp_r5_2);
        GXS_LoadBG0Char(M2C_FIELD(data_ov123_020e4704, s32 *, 0x780), M2C_FIELD(&data_ov123_020d844c, u16 *, 2) << 5,
                        temp_r5_2);
    }
    *arg1 = 0;
}
