#include "m2c.h"

M2C_UNK func_ov004_0216cd2c();               /* extern */
s32 func_ov004_0216d8d0();                       /* extern */

void func_ov004_0216c340(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xF) = 0U;
    func_ov004_0216cd2c(func_ov004_0216d8d0(M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, u8 *, 0x10));
}
