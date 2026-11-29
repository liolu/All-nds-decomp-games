/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02084480(s32);                   /* extern */
void *func_ov123_020990d8();                        /* extern */

void func_ov123_0209ad10(void) {
    M2C_FIELD(func_ov123_020990d8(), s8 *, 0x1A8) = 2;
    func_ov123_02084480(*M2C_FIELD(func_ov123_020990d8(), s32 **, 4));
    M2C_FIELD(func_ov123_020990d8(), s8 *, 0x1A8) = 0;
}
