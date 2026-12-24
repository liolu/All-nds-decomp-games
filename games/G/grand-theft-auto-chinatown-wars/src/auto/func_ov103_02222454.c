/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */

void func_ov103_02222454(void) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r4;

    temp_r4 = func_020a1988(0);
    func_02001970(&sp4, 0x2000);
    func_02001970(&sp0, 0xB33);
    func_020a20b0(temp_r4, &sp4, &sp0);
}
