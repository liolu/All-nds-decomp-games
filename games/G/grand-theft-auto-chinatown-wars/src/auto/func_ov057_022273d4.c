/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov057_022274d0();              /* extern */
M2C_UNK func_ov057_022274e8();              /* extern */
M2C_UNK func_ov057_02227500();              /* extern */
M2C_UNK func_ov057_02227508();        /* extern */
M2C_UNK func_ov057_02227514();              /* extern */
M2C_UNK func_ov057_02227544();              /* extern */
M2C_UNK func_ov057_02227550();              /* extern */
M2C_UNK func_ov057_0222755c();              /* extern */
M2C_UNK func_ov057_02227564();              /* extern */
M2C_UNK func_ov057_02227580();              /* extern */
M2C_UNK func_ov057_02227588();              /* extern */
M2C_UNK func_ov057_02227590();              /* extern */
M2C_UNK func_ov057_022275ac();              /* extern */
M2C_UNK func_ov057_022275c8();              /* extern */
M2C_UNK func_ov057_022275e4();         /* extern */
M2C_UNK func_ov057_02227620();         /* extern */
M2C_UNK func_ov057_0222765c();         /* extern */

void func_ov057_022273d4(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov057_022274d0(arg0, 1);
    func_ov057_022274e8(arg0, 0);
    func_ov057_02227500(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov057_02227508(arg0, &sp8);
    func_ov057_02227514(arg0, func_020b7774(3, 8));
    func_ov057_02227544(arg0, 0x50);
    func_ov057_02227550(arg0, 0x1E);
    func_ov057_0222755c(arg0, 0x78);
    func_ov057_02227564(arg0, 1);
    func_ov057_02227580(arg0, func_020b7774(0x28, 0x32));
    func_ov057_02227588(arg0, 0x10);
    func_ov057_02227590(arg0, 1);
    func_ov057_022275ac(arg0, 1);
    func_ov057_022275c8(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov057_022275e4(arg0, 1, 0);
    func_ov057_02227620(arg0, 1, 0);
    func_ov057_0222765c(arg0, 1, 0);
}
