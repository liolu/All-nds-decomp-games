/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
s32 func_ov057_022250c0();               /* extern */
s8 *func_ov057_02225168();               /* extern */

void func_ov057_02228604(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;
    s32 var_r5;

    var_r5                       = 0;
    M2C_FIELD(arg0, s8 *, 0x6C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    do {
        *func_ov057_02225168(arg0 + 0x5C, var_r5) = 0;
        temp_r4                                   = func_ov057_022250c0(arg0 + 0x1C, var_r5);
        func_02001970(&sp0, 0x2800);
        func_02001960(temp_r4, &sp0);
        var_r5 += 1;
    } while (var_r5 < 4);
}
