#include "m2c.h"

M2C_UNK func_02010f74(void *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_02010e84(M2C_UNK, s32, s32);          /* extern */
s32 func_ov123_020c869c(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 func_ov123_020c96c0(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c9700(M2C_UNK, M2C_UNK *);    /* extern */
extern void *data_ov123_020dfc50;
extern s32 data_ov123_020dfc7c;
extern M2C_UNK func_ov123_020ca454;

void func_ov123_020c9eb8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_02010f74(data_ov123_020dfc50 + 0xE44, 0, 0x1C);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE44) = 0;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE48) = arg0;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE4C) = arg1;
    if (arg1 > 0) {
        temp_r5 = arg1 * 4;
        temp_r0 = func_ov123_020c869c(0, temp_r5, 4);
        if (temp_r0 != 0) {
            func_02010e84(0, temp_r0, temp_r5);
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE50) = temp_r0;
        }
        temp_r0_2 = func_ov123_020c869c(0, temp_r5, 4);
        if (temp_r0_2 != 0) {
            func_02010e84(0, temp_r0_2, temp_r5);
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE54) = temp_r0_2;
        }
    }
    data_ov123_020dfc7c = func_ov123_020c96c0(1);
    func_ov123_020c9700(1, &func_ov123_020ca454);
}
