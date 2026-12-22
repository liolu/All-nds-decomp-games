#include "m2c.h"

M2C_UNK func_020c9b70();                            /* extern */
M2C_UNK func_020c9ebc();                /* extern */
s32 func_020d1938();                             /* extern */
extern s32 *data_027e0058;

void func_020d3e94(void) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    u8 temp_r0;

    var_r6 = 0;
    var_r4 = 1;
    var_r5 = 0x8C;
    do {
        if (func_020d1938(var_r4) != 0) {
            temp_r0 = M2C_FIELD((*data_027e0058 + var_r5), u8 *, 0x67BC);
            if (var_r6 < (s32) temp_r0) {
                var_r6 = (s32) temp_r0;
            }
        }
        var_r4 += 1;
        var_r5 += 0x8C;
    } while (var_r4 < 5);
    var_r4_2 = 1;
    var_r5_2 = 0x8C;
    do {
        if ((func_020d1938(var_r4_2) != 0) && (var_r6 > (s32) M2C_FIELD((*data_027e0058 + var_r5_2), u8 *, 0x67BC))) {
            func_020c9ebc(var_r4_2, 0x20);
        }
        var_r4_2 += 1;
        var_r5_2 += 0x8C;
    } while (var_r4_2 < 5);
    func_020c9b70();
}
