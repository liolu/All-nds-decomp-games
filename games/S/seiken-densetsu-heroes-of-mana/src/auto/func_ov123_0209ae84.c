/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_ov123_020990d8();                        /* extern */
M2C_UNK func_ov123_0209ad10();                      /* extern */
M2C_UNK func_ov123_0209aec8(M2C_UNK);               /* extern */

void func_ov123_0209ae84(void) {
    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 2) {
        return;
    }
    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) == 3) {
        return;
    }
    func_ov123_0209ad10();
    func_ov123_0209aec8(1);
}
