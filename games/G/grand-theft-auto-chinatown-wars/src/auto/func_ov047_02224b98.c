/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov047_02224c80();     /* extern */
M2C_UNK func_ov047_02224c8c();           /* extern */
M2C_UNK func_ov047_02224ca4();     /* extern */
M2C_UNK func_ov047_02224ccc();           /* extern */
M2C_UNK func_ov047_02224ce8();           /* extern */
M2C_UNK func_ov047_02224cf4();           /* extern */
M2C_UNK func_ov047_02224d00();           /* extern */
M2C_UNK func_ov047_02224d1c();           /* extern */
M2C_UNK func_ov047_02224d38();           /* extern */

void func_ov047_02224b98(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02002008(&sp8, 0x11);
    func_02002008(&spC, 0xA);
    func_020b778c(&sp10, &spC, &sp8);
    func_ov047_02224c80(arg0, &sp10);
    func_ov047_02224c8c(arg0, func_020b7774(3, 8));
    func_02002008(&sp4, 7);
    func_ov047_02224ca4(arg0, &sp4);
    func_ov047_02224ccc(arg0, 1);
    func_ov047_02224ce8(arg0, 0x50);
    func_ov047_02224cf4(arg0, 0x1E);
    func_ov047_02224d00(arg0, 1);
    func_ov047_02224d1c(arg0, 1);
    func_ov047_02224d38(arg0, 1);
    func_020a71f4(arg0 + 0x1C, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a719c(arg0 + 0x1C, 0);
    if (arg1 != 0) {
        func_020acb28(arg0 + 0x1C, 1);
    } else {
        func_020acb28(arg0 + 0x1C, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = 9;
    func_02001970(&sp0, 0x1000);
    func_02001960(arg0 + 0xF0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xF4) = -1;
}
