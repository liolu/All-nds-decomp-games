/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020176b8(); /* extern */
M2C_UNK func_020a1984();                         /* extern */

s32 func_ov066_02226a18(s32 arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020a1984();
    func_020a1984(arg0 + 4);
    func_02001970(&sp4, 0x2800);
    func_02001970(&sp0, 0x4000);
    func_020176b8(arg0, &sp4, &sp0, 0);
    return arg0;
}
