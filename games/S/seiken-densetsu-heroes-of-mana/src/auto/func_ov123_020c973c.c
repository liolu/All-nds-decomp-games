#include "m2c.h"

M2C_UNK func_02011008(void *, s32, u32);              /* extern */
M2C_UNK func_0200ef44(s32);                          /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_020c8574(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_020c8a68(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_ov123_020c95d4();                          /* extern */
s32 func_ov123_020c971c();                          /* extern */
extern M2C_UNK data_ov123_020dfc64;
extern M2C_UNK func_ov123_020c9bcc;

s32 func_ov123_020c973c(void *arg0, s32 arg1) {
    u32 temp_r4;

    if (M2C_FIELD(&data_ov123_020dfc64, void **, 8) == NULL) {
        return 0;
    }
    if (func_ov123_020c971c() != 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r4 < 0xCU) {
        func_ov123_020c8574(9, -2);
        return 0;
    }
    if (temp_r4 > 0x5B4U) {
        func_ov123_020c8574(9, -2);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0x44535359) {
        return 0;
    }
    func_0200ef44(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
    func_02011008(arg0, M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0x620, temp_r4);
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 1;
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD8) = arg1;
    if (func_ov123_020c95d4() != 0) {
        M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 2;
        if (func_ov123_020c8a68(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0x620, &func_ov123_020c9bcc, 0) == 0) {
            M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 1;
        }
    }
    func_0200eed4(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
    return 1;
}
