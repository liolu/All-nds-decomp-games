#include "m2c.h"

M2C_UNK func_02090f28();                      /* extern */

void func_02070128(void *arg0, void *arg1) {
    s16 var_r0;

    func_02090f28(arg1);
    if (M2C_FIELD(arg0, u8 *, 5) == 0) {
        var_r0 = 0x51;
    } else {
        var_r0 = 0x52;
    }
    M2C_FIELD(arg1, s16 *, 4)   = var_r0;
    M2C_FIELD(arg1, s16 *, 0xA) = 1;
    M2C_FIELD(arg1, u8 *, 6)    = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg1, u8 *, 7)    = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg1, u8 *, 8)    = (u8) M2C_FIELD(arg0, u8 *, 3);
}
