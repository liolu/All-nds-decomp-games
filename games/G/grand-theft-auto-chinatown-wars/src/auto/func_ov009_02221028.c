/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov009_02220ec0();        /* extern */
M2C_UNK func_ov009_02221070(); /* extern */
M2C_UNK func_ov009_022211a4();                   /* extern */
extern M2C_UNK data_ov009_02223304;

void func_ov009_02221028(s32 arg0, s32 arg1) {
    s32 spC[3];
    s32 sp4[2];

    if (arg1 != 0) {
        func_ov009_02220ec0(sp4, arg0 + 0x1C);
        func_020a3818(spC, &data_ov009_02223304);
        func_ov009_02221070(arg0 + 0x24, sp4, spC, 0, 9);
        func_020b01b8(sp4);
        return;
    }
    func_ov009_022211a4(arg0 + 0x24);
}
