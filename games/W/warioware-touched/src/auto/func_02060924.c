/* compiler: 1.2/base */
#include "m2c.h"

s16 func_02060924(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r2;
    u32 temp_r0;

    var_r2 = 0;
    if (arg0 < (s32) (arg1 * 0x10)) {
        temp_r1 = arg0 << 8;
        var_r1  = (s32) (temp_r1 + ((u32) (temp_r1 >> 3) >> 0x1C)) >> 4;
        if (var_r1 > 0x100) {
            do {
                var_r1 -= 0x100;
                var_r2 += 1;
            } while (var_r1 > 0x100);
        }
        if (var_r1 > 0x80) {
            var_r1 = 0x100 - var_r1;
        }
        temp_r0 = var_r1 * (2 - var_r2);
        return (s16) (((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1) + 0x100);
    }
    return 0x100;
}
