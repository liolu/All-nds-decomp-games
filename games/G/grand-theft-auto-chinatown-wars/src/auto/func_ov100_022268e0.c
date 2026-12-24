/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov100_022269dc();              /* extern */
M2C_UNK func_ov100_022269f4();              /* extern */
M2C_UNK func_ov100_02226a0c();              /* extern */
M2C_UNK func_ov100_02226a14();        /* extern */
M2C_UNK func_ov100_02226a20();              /* extern */
M2C_UNK func_ov100_02226a50();              /* extern */
M2C_UNK func_ov100_02226a5c();              /* extern */
M2C_UNK func_ov100_02226a68();              /* extern */
M2C_UNK func_ov100_02226a70();              /* extern */
M2C_UNK func_ov100_02226a8c();              /* extern */
M2C_UNK func_ov100_02226a94();              /* extern */
M2C_UNK func_ov100_02226a9c();              /* extern */
M2C_UNK func_ov100_02226ab8();              /* extern */
M2C_UNK func_ov100_02226ad4();              /* extern */
M2C_UNK func_ov100_02226af0();         /* extern */
M2C_UNK func_ov100_02226b2c();         /* extern */
M2C_UNK func_ov100_02226b68();         /* extern */

void func_ov100_022268e0(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov100_022269dc(arg0, 1);
    func_ov100_022269f4(arg0, 0);
    func_ov100_02226a0c(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov100_02226a14(arg0, &sp8);
    func_ov100_02226a20(arg0, func_020b7774(3, 8));
    func_ov100_02226a50(arg0, 0x50);
    func_ov100_02226a5c(arg0, 0x1E);
    func_ov100_02226a68(arg0, 0x78);
    func_ov100_02226a70(arg0, 1);
    func_ov100_02226a8c(arg0, func_020b7774(0x28, 0x32));
    func_ov100_02226a94(arg0, 0x10);
    func_ov100_02226a9c(arg0, 1);
    func_ov100_02226ab8(arg0, 1);
    func_ov100_02226ad4(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov100_02226af0(arg0, 1, 0);
    func_ov100_02226b2c(arg0, 1, 0);
    func_ov100_02226b68(arg0, 1, 0);
}
