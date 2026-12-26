/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK func_ov123_020a2500(s32);                   /* extern */
M2C_UNK func_ov123_020a3950(s32);                   /* extern */
M2C_UNK func_ov123_020a3d34();                      /* extern */
s32 func_ov123_020a3d8c(void *);                    /* extern */
M2C_UNK func_ov123_020a4980(s32);                   /* extern */
s32 func_ov123_020a4994(s32);                       /* extern */
extern s32 data_ov123_020d8d3c;
extern s32 data_ov123_020dd574;
extern s32 data_ov123_020de32c;
extern s32 data_ov123_020de338;

s32 func_ov123_020a4878(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    u16 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x106);
    if ((temp_r1 == 0) || (var_r0 = 0, ((s32) temp_r1 < -1)) || ((s32) M2C_FIELD(arg0, s16 *, 0x108) < -1) ||
        (temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x10A), (temp_r1_2 == 0)) || ((s32) temp_r1_2 < -1) ||
        ((s32) M2C_FIELD(arg0, s16 *, 0x10C) < -1) || ((s32) M2C_FIELD(arg0, s16 *, 0x10E) < -1) ||
        (temp_r2 = M2C_FIELD(arg0, u16 *, 4), (temp_r2 == 0)) || ((u32) temp_r2 > 0x100U) ||
        (M2C_FIELD((arg0 + (temp_r2 - 1)), u8 *, 6) != 0)) {
        var_r0 = -1;
    }
    if ((data_ov123_020de32c == 0) || (data_ov123_020de338 == 0)) {
        var_r0 = -1;
    }
    if (var_r0 == -1) {
        M2C_FIELD(arg0, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0             = func_ov123_020a4994(0x5F8);
    data_ov123_020dd574 = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a3950(-1);
    temp_r4 = func_ov123_020a3d8c(arg0);
    func_ov123_020a4980(data_ov123_020dd574);
    func_ov123_020a3d34();
    if (data_ov123_020d8d3c != -1) {
        func_ov123_020a2500(data_ov123_020d8d3c);
    }
    return temp_r4;
}
