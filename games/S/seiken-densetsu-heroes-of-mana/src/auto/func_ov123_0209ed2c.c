/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02095314(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov123_02098a48(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_ov123_02098b30(s32);                       /* extern */
void *func_ov123_020990d8();                        /* extern */
M2C_UNK func_ov123_0209ad10();                      /* extern */
M2C_UNK func_ov123_0209e060();                      /* extern */
extern M2C_UNK data_ov123_020d8c68;

void func_ov123_0209ed2c(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r7;
    M2C_UNK var_r8;
    s32 temp_r5;
    void *temp_r6;

    if (func_ov123_020990d8() == NULL) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_ov123_0209ad10();
    func_ov123_02095314(arg0, arg1);
    func_ov123_02098a48(1, &data_ov123_020d8c68, 0);
    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 2) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (M2C_FIELD(func_ov123_020990d8(), s32 *, 0x20C) == 0) {
        var_r8 = 1;
    } else {
        var_r8 = 0;
    }
    temp_r6 = func_ov123_020990d8();
    temp_r5 = func_ov123_02098b30(M2C_FIELD(func_ov123_020990d8(), s32 *, 0x20C));
    M2C_FIELD(temp_r6, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              0x464)(arg0, 0, var_r8, var_r7, temp_r5, M2C_FIELD(func_ov123_020990d8(), s32 *, 0x468));
    func_ov123_0209e060();
}
