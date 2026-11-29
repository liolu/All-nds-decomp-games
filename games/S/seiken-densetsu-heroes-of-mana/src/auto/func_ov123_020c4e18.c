#include "m2c.h"

s32 func_ov123_020c5134(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 func_ov123_020c60c0(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_ov123_020c6948(s32, void *);           /* extern */
M2C_UNK func_ov123_020c6958(s32, void *);           /* extern */
s32 func_ov123_020c6a08();                          /* extern */
s32 func_ov123_020c6a3c(s32, M2C_UNK);              /* extern */
extern s32 data_ov123_020dfbd4;

void func_ov123_020c4e18(void) {
    s32 var_r8;
    s32 var_r9;
    void *temp_r1;
    void *temp_r1_2;

    data_ov123_020dfbd4 = func_ov123_020c60c0(0x450, 4);
    var_r9              = 0;
    var_r8              = 0;
    do {
        M2C_FIELD((data_ov123_020dfbd4 + var_r8), s32 *, 0x224) =
            func_ov123_020c5134(0x20, data_ov123_020dfbd4 + var_r8, 0x10);
        M2C_FIELD((data_ov123_020dfbd4 + var_r8), s32 *, 0x220) = func_ov123_020c6a08();
        M2C_FIELD((data_ov123_020dfbd4 + var_r8), s32 *, 0x208) = func_ov123_020c6a3c(var_r9, 0x40);
        M2C_FIELD((data_ov123_020dfbd4 + var_r8), s32 *, 0x218) = (s32) (func_ov123_020c6a3c(var_r9, 0x7F) + 8);
        temp_r1                                                 = data_ov123_020dfbd4 + var_r8;
        func_ov123_020c6948(M2C_FIELD(temp_r1, s32 *, 0x220), temp_r1 + 0x200);
        temp_r1_2 = data_ov123_020dfbd4 + var_r8;
        func_ov123_020c6958(M2C_FIELD(temp_r1_2, s32 *, 0x220), temp_r1_2 + 0x210);
        var_r8 += 0x228;
        var_r9 += 1;
    } while (var_r9 < 2);
}
