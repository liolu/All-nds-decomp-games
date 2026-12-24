/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_ov044_02220e98(); /* extern */
extern M2C_UNK data_ov044_02225280;

s32 func_ov044_02223b5c(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x48) == 0) {
        return 1;
    }
    if (func_020a6f30(arg0 + 0x48) == 0) {
        return 1;
    }
    func_020a3818(sp8, &data_ov044_02225280);
    func_020a6cf8(sp14, arg0 + 0x48);
    func_ov044_02220e98(sp4, sp14, sp8);
    func_02001970(sp0, 0x8000);
    if (func_020a1590(sp4, sp0) != 0) {
        return 1;
    }
    if ((func_020b40f4(arg0 + 0x50) < 0xF5) || (func_020b40f4(arg0 + 0x50) > 0x11D)) {
        return 1;
    }
    return 0;
}
