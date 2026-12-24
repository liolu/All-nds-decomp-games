/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov054_02226efc();              /* extern */
M2C_UNK func_ov054_02227714();              /* extern */
M2C_UNK func_ov054_0222772c();              /* extern */
M2C_UNK func_ov054_02227744();              /* extern */
M2C_UNK func_ov054_0222774c();        /* extern */
M2C_UNK func_ov054_02227758();              /* extern */
M2C_UNK func_ov054_02227788();              /* extern */
M2C_UNK func_ov054_02227794();              /* extern */
M2C_UNK func_ov054_022277a0();              /* extern */
M2C_UNK func_ov054_022277a8();              /* extern */
M2C_UNK func_ov054_022277b0();              /* extern */
M2C_UNK func_ov054_022277b8();              /* extern */
M2C_UNK func_ov054_022277d4();              /* extern */
M2C_UNK func_ov054_022277f0();              /* extern */
M2C_UNK func_ov054_0222780c();         /* extern */
M2C_UNK func_ov054_02227848();         /* extern */
M2C_UNK func_ov054_02227884();         /* extern */

void func_ov054_02227618(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov054_02227714(arg0, 1);
    func_ov054_0222772c(arg0, 0);
    func_ov054_02227744(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov054_0222774c(arg0, &sp8);
    func_ov054_02227758(arg0, func_020b7774(3, 8));
    func_ov054_02227788(arg0, 0x50);
    func_ov054_02227794(arg0, 0x1E);
    func_ov054_022277a0(arg0, 0x78);
    func_ov054_02226efc(arg0, 1);
    func_ov054_022277a8(arg0, func_020b7774(0x28, 0x32));
    func_ov054_022277b0(arg0, 0x10);
    func_ov054_022277b8(arg0, 1);
    func_ov054_022277d4(arg0, 1);
    func_ov054_022277f0(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov054_0222780c(arg0, 1, 0);
    func_ov054_02227848(arg0, 1, 0);
    func_ov054_02227884(arg0, 1, 0);
}
