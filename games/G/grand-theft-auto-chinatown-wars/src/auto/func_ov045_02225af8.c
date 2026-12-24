/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a2b90();   /* extern */
M2C_UNK func_ov045_022217dc();   /* extern */
s32 func_ov045_022228f0();            /* extern */

void func_ov045_02225af8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001968(&spC, arg3);
    func_ov045_022217dc(arg0, arg2, &spC);
    func_02001970(&sp8, 0x18000);
    if (func_ov045_022228f0(arg0, &sp8) != 0) {
        func_02001970(&sp0, 0x18000);
        func_020a2b90(&sp4, arg0, &sp0);
        func_02001960(arg0, &sp4);
    }
}
