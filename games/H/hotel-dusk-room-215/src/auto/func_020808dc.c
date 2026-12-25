#include "m2c.h"

s32 func_020c2658();
void func_020c37fc();
void func_020808dc(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0;
    s32 *var_r4;
    s32 var_r2;
    s32 *temp_r3;

    temp_r0 = (s32 *) (arg0 + 0x1E8 + (arg1 << 0xD) + (arg2 << 0xB));
    temp_r3 = temp_r0 + 0x180;
    if (arg2 == 1) {
        var_r2 = 0x10011000;
    } else {
        var_r2 = 0x10000;
    }
    var_r4 = temp_r0;
    if (temp_r0 != temp_r3) {
        do {
            *var_r4 = var_r2;
            var_r4 += 1;
            var_r2 += 0x20002;
        } while (var_r4 != temp_r3);
    }
    func_020c2658(temp_r0, 0x600);
    func_020c37fc(0, var_r4, 0x03000300, 0x200);
}
