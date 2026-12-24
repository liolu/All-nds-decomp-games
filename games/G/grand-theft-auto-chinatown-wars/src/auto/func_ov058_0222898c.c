/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_ov058_0222616c();                       /* extern */
M2C_UNK func_ov058_02228514(); /* extern */

void func_ov058_0222898c(s32 arg0) {
    M2C_UNK sp0;

    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_02001970(&sp0, 0x800);
        func_ov058_02228514(arg0 + 0x1C, 6, 2, &sp0);
    }
}
