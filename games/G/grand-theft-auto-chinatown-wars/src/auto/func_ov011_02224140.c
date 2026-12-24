/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov011_0222423c();              /* extern */
M2C_UNK func_ov011_02224254();              /* extern */
M2C_UNK func_ov011_0222426c();              /* extern */
M2C_UNK func_ov011_02224274();        /* extern */
M2C_UNK func_ov011_02224280();              /* extern */
M2C_UNK func_ov011_022242b0();              /* extern */
M2C_UNK func_ov011_022242bc();              /* extern */
M2C_UNK func_ov011_022242c8();              /* extern */
M2C_UNK func_ov011_022242d0();              /* extern */
M2C_UNK func_ov011_022242ec();              /* extern */
M2C_UNK func_ov011_022242f4();              /* extern */
M2C_UNK func_ov011_022242fc();              /* extern */
M2C_UNK func_ov011_02224318();              /* extern */
M2C_UNK func_ov011_02224334();              /* extern */
M2C_UNK func_ov011_02224350();         /* extern */
M2C_UNK func_ov011_0222438c();         /* extern */
M2C_UNK func_ov011_022243c8();         /* extern */

void func_ov011_02224140(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov011_0222423c(arg0, 1);
    func_ov011_02224254(arg0, 0);
    func_ov011_0222426c(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov011_02224274(arg0, &sp8);
    func_ov011_02224280(arg0, func_020b7774(3, 8));
    func_ov011_022242b0(arg0, 0x50);
    func_ov011_022242bc(arg0, 0x1E);
    func_ov011_022242c8(arg0, 0x78);
    func_ov011_022242d0(arg0, 1);
    func_ov011_022242ec(arg0, func_020b7774(0x28, 0x32));
    func_ov011_022242f4(arg0, 0x10);
    func_ov011_022242fc(arg0, 1);
    func_ov011_02224318(arg0, 1);
    func_ov011_02224334(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov011_02224350(arg0, 1, 0);
    func_ov011_0222438c(arg0, 1, 0);
    func_ov011_022243c8(arg0, 1, 0);
}
