#include "m2c.h"

void *func_ov123_020990d8();                        /* extern */

s32 func_ov123_0209e6c8(s32 *arg0) {
    if (func_ov123_020990d8() == NULL) {
        return 0;
    }
    *arg0 = func_ov123_020990d8() + 0x2D0;
    return M2C_FIELD(func_ov123_020990d8(), u8 *, 0xD) + 1;
}
