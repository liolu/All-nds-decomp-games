/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02049af8();                          /* extern */

void func_020151e4(void *arg0, void **arg1) {
    void *temp_r1;

    temp_r1 = *arg1;
    if (M2C_FIELD(temp_r1, u16 *, 0x10) != 1) {
        return;
    }
    if (func_02049af8(temp_r1 + 0x5D2) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x216) != 0x1B) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x214) & 2) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x1C2) = 0xF;
    M2C_FIELD(arg0, u16 *, 0x214) = (u16) (M2C_FIELD(arg0, u16 *, 0x214) | 2);
}
