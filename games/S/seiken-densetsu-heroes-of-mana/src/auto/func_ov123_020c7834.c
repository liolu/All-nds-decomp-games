#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_020c777c(s32);                   /* extern */
M2C_UNK func_ov123_020c80b4(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_020c80f4();                          /* extern */
M2C_UNK func_ov123_020c8114();                      /* extern */
extern void *data_ov123_020dfc50;
extern s32 data_ov123_020dfc54;

void func_ov123_020c7834(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    M2C_UNK (*temp_r7)(s32, s32, s32);
    u32 temp_r0;

    if (data_ov123_020dfc50 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE08);
    switch (temp_r0) {
        default:
            break;
        case 1:
        case 3:
            func_0200ef44(data_ov123_020dfc50 + 0xE0C);
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE24) = 1;
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE28) = 1;
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE2C) = 0;
            func_0200eed4(data_ov123_020dfc50 + 0xE0C);
            break;
        case 8:
            func_ov123_020c777c(data_ov123_020dfc54 + 0x10);
            break;
        case 9:
            func_ov123_020c777c(data_ov123_020dfc54 + 0x10);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 10:
        case 11:
            if (func_ov123_020c80f4() != 0) {
                func_ov123_020c8114();
            }
            break;
    }
    if (M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE24) == 0) {
        return;
    }
    func_0200ef44(data_ov123_020dfc50 + 0xE0C);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE24) = 0;
    temp_r4                                      = M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE28);
    temp_r5                                      = M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE2C);
    temp_r6                                      = M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE34);
    temp_r7                                      = M2C_FIELD(data_ov123_020dfc50, M2C_UNK(**)(s32, s32, s32), 0xE30);
    func_ov123_020c80b4(0, 0);
    M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE08) = 2U;
    func_0200eed4(data_ov123_020dfc50 + 0xE0C);
    if (temp_r7 == NULL) {
        return;
    }
    temp_r7(temp_r4, temp_r5, temp_r6);
}
