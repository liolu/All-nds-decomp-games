/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020bb0cc();              /* extern */
M2C_UNK func_020c1cbc();        /* extern */

void func_ov100_02225a50(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020a6cf8(sp14);
    func_020a6cf8(sp8, arg0 + 0x30);
    func_020a2998(sp20, sp14, sp8);
    func_020c1cbc(sp0, sp20);
    func_020bb0cc(sp0, 0x190);
}
