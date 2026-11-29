/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02098a48(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_ov123_02098b30(s32);                       /* extern */
void *func_ov123_020990d8();                        /* extern */
s32 func_ov123_02099c28();                          /* extern */
M2C_UNK func_ov123_0209e060();                      /* extern */
extern M2C_UNK data_ov123_020d8c68;

void func_ov123_0209b0a4(void) {
    M2C_UNK var_r6;
    M2C_UNK var_r7;
    s32 temp_r4;
    void *temp_r5;

    func_ov123_02098a48(1, &data_ov123_020d8c68, 0);
    if (func_ov123_02099c28() != 0) {
        return;
    }
    func_ov123_0209e060();
    if (M2C_FIELD(func_ov123_020990d8(), s32 *, 0x20C) != 0) {
        var_r6 = 1;
    } else if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 2) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (M2C_FIELD(func_ov123_020990d8(), s32 *, 0x20C) == 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    temp_r5 = func_ov123_020990d8();
    temp_r4 = func_ov123_02098b30(M2C_FIELD(func_ov123_020990d8(), s32 *, 0x20C));
    M2C_FIELD(temp_r5, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              0x464)(0, 1, var_r7, var_r6, temp_r4, M2C_FIELD(func_ov123_020990d8(), s32 *, 0x468));
    M2C_FIELD(func_ov123_020990d8(), s8 *, 0x1A9) = 0;
}
