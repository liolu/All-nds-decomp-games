/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020876d8(s32);                   /* extern */
M2C_UNK func_ov123_020990c4(M2C_UNK);               /* extern */
void *func_ov123_020990d8();                        /* extern */
M2C_UNK func_ov123_0209ad10();                      /* extern */
M2C_UNK func_ov123_0209ae84();                      /* extern */
s32 func_ov123_0209bc70(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_0209ed2c(M2C_UNK, s32);          /* extern */

s32 func_ov123_0209b934(void) {
    s32 var_r4;
    void *temp_r5;

    var_r4 = 1;
    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0xD) != 0) {
            func_ov123_0209ad10();
        }
        func_ov123_0209ed2c(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r5                                        = func_ov123_020990d8();
    M2C_FIELD(temp_r5, u8 *, 0x14)                 = (u8) M2C_FIELD(func_ov123_020990d8(), u8 *, 0xD);
    M2C_FIELD(func_ov123_020990d8(), s32 *, 0x208) = 0;
    if (M2C_FIELD(func_ov123_020990d8(), s32 *, 0x19C) != 0) {
        func_ov123_020876d8(M2C_FIELD(func_ov123_020990d8(), s32 *, 0x19C));
        M2C_FIELD(func_ov123_020990d8(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0xD) != 0) {
        func_ov123_0209ae84();
    } else {
        func_ov123_020990c4(4);
        var_r4 = func_ov123_0209bc70(0);
    }
    return var_r4;
}
