#include "m2c.h"

s8 func_02095fe8();                                 /* extern */
M2C_UNK func_020974d0();                      /* extern */

void func_0209ac9c(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x5C) = (u8) (M2C_FIELD(arg0, u8 *, 0x5C) | 1);
    M2C_FIELD(arg0, s8 *, 0x5B) = func_02095fe8();
    func_020974d0(arg0);
}
