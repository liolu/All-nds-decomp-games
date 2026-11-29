/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02095568(M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_ov123_020990e8(M2C_UNK);               /* extern */
M2C_UNK func_ov123_0209a334();                      /* extern */
extern s32 data_ov123_020dcdb8;
extern M2C_UNK data_ov123_020dcdc0;
extern s32 data_ov123_020dcdc4;

void func_ov123_0209e4c8(void) {
    func_ov123_020990e8(0);
    if (data_ov123_020dcdc4 != 0) {
        func_ov123_02095568(4, data_ov123_020dcdc4, 0);
        data_ov123_020dcdc4 = 0;
    }
    func_ov123_0209a334();
    if (data_ov123_020dcdb8 != 0) {
        func_ov123_02095568(4, data_ov123_020dcdb8, 0);
        data_ov123_020dcdb8 = 0;
    }
    M2C_FIELD(&data_ov123_020dcdc0, s8 *, 0) = 0;
    M2C_FIELD(&data_ov123_020dcdc0, s8 *, 1) = 0;
}
