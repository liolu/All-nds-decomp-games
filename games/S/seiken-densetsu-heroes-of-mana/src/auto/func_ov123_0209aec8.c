/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02098b30(s32);                       /* extern */
void *func_ov123_020990d8();                        /* extern */
s32 func_ov123_02099b94();                      /* extern */
M2C_UNK func_ov123_0209b0a4();                      /* extern */
M2C_UNK func_ov123_0209bd5c(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_0209de88(M2C_UNK);               /* extern */
M2C_UNK func_ov123_0209e0f0();                      /* extern */

void func_ov123_0209aec8(s32 arg0) {
    M2C_UNK var_r6;
    s32 temp_r4;
    void *temp_r5;

    if (arg0 == 0) {
        func_ov123_0209b0a4(arg0);
        return;
    }
    func_ov123_0209e0f0(arg0);
    if ((M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 2) || (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 3)) {
        if (M2C_FIELD(func_ov123_020990d8(), s32 *, 0x20C) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        temp_r5 = func_ov123_020990d8();
        temp_r4 = func_ov123_02098b30(M2C_FIELD(func_ov123_020990d8(), s32 *, 0x20C));
        M2C_FIELD(temp_r5, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
                  0x464)(0, 1, var_r6, 0, temp_r4, M2C_FIELD(func_ov123_020990d8(), s32 *, 0x468));
        return;
    }
    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 0) {
        if (arg0 != 1) {
            return;
        }
        func_ov123_0209de88(0);
        if (func_ov123_02099b94() == 0) {
            return;
        }
        return;
    }
    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) != 1) {
        return;
    }
    if (arg0 != 1) {
        return;
    }
    func_ov123_0209bd5c(0, 0, 0);
}
