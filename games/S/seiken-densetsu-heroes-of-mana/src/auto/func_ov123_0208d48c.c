#include "m2c.h"

u32 func_ov123_0208d184();                          /* extern */
extern void *data_ov123_020dcb48;

u8 func_ov123_0208d48c(void) {
    u32 temp_r0;
    u8 var_r4;

    var_r4 = 0xFF;
    if (data_ov123_020dcb48 == NULL) {
    }
    temp_r0 = func_ov123_0208d184();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        var_r4 = M2C_FIELD(data_ov123_020dcb48, u8 *, 0x17);
    }
    return var_r4;
}
