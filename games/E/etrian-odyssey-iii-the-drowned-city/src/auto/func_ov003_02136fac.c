/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                             /* extern */
M2C_UNK func_020850d0();                         /* extern */
void *func_020a193c();                           /* extern */
s32 func_020b439c();                    /* extern */

void func_ov003_02136fac(void) {
    s16 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r6 = 0;
    var_r7 = 0;
    var_r5 = 1;
    do {
        if (!(M2C_FIELD(func_020a193c(var_r5), s32 *, 8) & 1)) {
            var_r6 += 1;
            if (func_020b439c(var_r5, 2) != 0) {
                var_r7 += 1;
            }
        }
        var_r5 += 1;
    } while ((s32) var_r5 <= 0xFF);
    if (var_r6 <= var_r7) {
        func_020850d0(0x112);
    }
    if (func_02085018(0x111) == 0) {
        return;
    }
    if (func_02085018(0x112) == 0) {
        return;
    }
    if (func_02085018(0x113) == 0) {
        return;
    }
    func_020850d0(0x134);
}
