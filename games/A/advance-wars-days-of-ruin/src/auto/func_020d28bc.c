#include "m2c.h"

s32 func_020d1938();                             /* extern */
extern s32 *data_027e0058;

void func_020d28bc(void) {
    s32 temp_lr;
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    var_r4 = 1;
    var_r5 = 0x8C;
    do {
        if (func_020d1938(var_r4) != 0) {
            var_r1 = 1;
            var_r2 = 0x8C;
            do {
                if (var_r1 != var_r4) {
                    temp_lr = *data_027e0058;
                    temp_r0 = temp_lr + var_r2;
                    if ((M2C_FIELD(temp_r0, u8 *, 0x67C2) != 0) &&
                        (M2C_FIELD(temp_r0, u8 *, 0x67CA) == M2C_FIELD((var_r5 + temp_lr), u8 *, 0x67CA))) {
                        M2C_FIELD(temp_r0, s16 *, 0x67BE) = 0;
                    }
                }
                var_r1 += 1;
                var_r2 += 0x8C;
            } while (var_r1 < 5);
        }
        var_r4 += 1;
        var_r5 += 0x8C;
    } while (var_r4 < 5);
}
