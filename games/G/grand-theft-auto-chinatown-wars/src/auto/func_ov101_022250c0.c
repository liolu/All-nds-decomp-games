/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov101_022251bc();              /* extern */
M2C_UNK func_ov101_022251d4();              /* extern */
M2C_UNK func_ov101_022251ec();              /* extern */
M2C_UNK func_ov101_022251f4();        /* extern */
M2C_UNK func_ov101_02225200();              /* extern */
M2C_UNK func_ov101_02225230();              /* extern */
M2C_UNK func_ov101_0222523c();              /* extern */
M2C_UNK func_ov101_02225248();              /* extern */
M2C_UNK func_ov101_02225250();              /* extern */
M2C_UNK func_ov101_0222526c();              /* extern */
M2C_UNK func_ov101_02225274();              /* extern */
M2C_UNK func_ov101_0222527c();              /* extern */
M2C_UNK func_ov101_02225298();              /* extern */
M2C_UNK func_ov101_022252b4();              /* extern */
M2C_UNK func_ov101_022252d0();         /* extern */
M2C_UNK func_ov101_0222530c();         /* extern */
M2C_UNK func_ov101_02225348();         /* extern */

void func_ov101_022250c0(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov101_022251bc(arg0, 1);
    func_ov101_022251d4(arg0, 0);
    func_ov101_022251ec(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov101_022251f4(arg0, &sp8);
    func_ov101_02225200(arg0, func_020b7774(3, 8));
    func_ov101_02225230(arg0, 0x50);
    func_ov101_0222523c(arg0, 0x1E);
    func_ov101_02225248(arg0, 0x78);
    func_ov101_02225250(arg0, 1);
    func_ov101_0222526c(arg0, func_020b7774(0x28, 0x32));
    func_ov101_02225274(arg0, 0x10);
    func_ov101_0222527c(arg0, 1);
    func_ov101_02225298(arg0, 1);
    func_ov101_022252b4(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov101_022252d0(arg0, 1, 0);
    func_ov101_0222530c(arg0, 1, 0);
    func_ov101_02225348(arg0, 1, 0);
}
