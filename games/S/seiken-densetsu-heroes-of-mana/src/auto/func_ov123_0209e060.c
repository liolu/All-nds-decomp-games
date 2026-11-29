/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02087d90();                      /* extern */
M2C_UNK func_ov123_0208ac8c(s32);                   /* extern */
M2C_UNK func_ov123_02095568(M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_ov123_020990c4(M2C_UNK);               /* extern */
void *func_ov123_020990d8();                        /* extern */
M2C_UNK func_ov123_0209a334();                      /* extern */
extern s32 data_ov123_020dcdc4;

void func_ov123_0209e060(void) {
    if (func_ov123_020990d8() == NULL) {
        return;
    }
    if (M2C_FIELD(func_ov123_020990d8(), s32 *, 0xE4) != 0) {
        func_ov123_0208ac8c(M2C_FIELD(func_ov123_020990d8(), s32 *, 0xE4));
        M2C_FIELD(func_ov123_020990d8(), s32 *, 0xE4) = 0;
    }
    func_ov123_02087d90();
    func_ov123_020990c4(0);
    if (data_ov123_020dcdc4 != 0) {
        func_ov123_02095568(4, data_ov123_020dcdc4, 0);
        data_ov123_020dcdc4 = 0;
    }
    func_ov123_0209a334();
    M2C_FIELD(func_ov123_020990d8(), s8 *, 0x18) = 1;
}
