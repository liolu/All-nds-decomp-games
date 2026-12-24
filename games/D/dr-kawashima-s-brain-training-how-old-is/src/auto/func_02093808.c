/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02093808(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r5;
    u16 temp_r2;

    var_r5 = arg1;
    var_r0 = 0;
    do {
        temp_r2 = ((struct {
                      u8 p[0x1A];
                      u16 e[1];
                  } *) (var_r5))
                      ->e[arg2];
        if (temp_r2 & 0x100) {
            M2C_FIELD(var_r5, M2C_UNK(**)(s32, s32, u8), 0xC)(arg0, var_r5, (u8) temp_r2);
            var_r0 = 1;
        }
        var_r5 = M2C_FIELD(var_r5, s32 *, 0x10);
    } while (var_r5 != 0);
    return var_r0;
}
