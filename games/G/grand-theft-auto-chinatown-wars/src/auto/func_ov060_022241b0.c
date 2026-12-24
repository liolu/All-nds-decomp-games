/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov060_022222d8();                          /* extern */
M2C_UNK func_ov060_022240d8();                /* extern */

void func_ov060_022241b0(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    M2C_UNK *var_r1;

    if (func_ov060_022222d8() != 0) {
        func_02001970(&sp4, 0xFFFFA000);
        var_r1 = &sp4;
    } else {
        func_02001970(&sp0, 0x6000);
        var_r1 = &sp0;
    }
    func_02001960(arg0 + 0x44, var_r1);
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b7774(2, 5);
    func_ov060_022240d8(arg0);
}
