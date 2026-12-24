#include "m2c.h"

M2C_UNK func_02068ae4(void *);                      /* extern */
M2C_UNK func_02069178(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0203a868(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r3 = 0x12;
    } else {
        var_r3 = 0x11;
    }
    func_02069178(arg0 + 0xF8, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x350) = 0xAC000;
    M2C_FIELD(arg0, s32 *, 0x354) = 0x76000;
    func_02068ae4(arg0 + 0xF8);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        var_r3_2 = 0x12;
    } else {
        var_r3_2 = 0x11;
    }
    func_02069178(arg0 + 0xF8, 1, 1, var_r3_2);
    M2C_FIELD(arg0, s32 *, 0x350) = 0x2C000;
    M2C_FIELD(arg0, s32 *, 0x354) = 0x76000;
    func_02068ae4(arg0 + 0xF8);
}
