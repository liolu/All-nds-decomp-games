/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov096_02224860();              /* extern */
M2C_UNK func_ov096_02224878();              /* extern */
M2C_UNK func_ov096_02224890();              /* extern */
M2C_UNK func_ov096_02224898();        /* extern */
M2C_UNK func_ov096_022248a4();              /* extern */
M2C_UNK func_ov096_022248d4();              /* extern */
M2C_UNK func_ov096_022248e0();              /* extern */
M2C_UNK func_ov096_022248ec();              /* extern */
M2C_UNK func_ov096_022248f4();              /* extern */
M2C_UNK func_ov096_02224910();              /* extern */
M2C_UNK func_ov096_02224918();              /* extern */
M2C_UNK func_ov096_02224920();              /* extern */
M2C_UNK func_ov096_0222493c();              /* extern */
M2C_UNK func_ov096_02224958();              /* extern */
M2C_UNK func_ov096_02224974();         /* extern */
M2C_UNK func_ov096_022249b0();         /* extern */
M2C_UNK func_ov096_022249ec();         /* extern */

void func_ov096_02224764(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov096_02224860(arg0, 1);
    func_ov096_02224878(arg0, 0);
    func_ov096_02224890(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov096_02224898(arg0, &sp8);
    func_ov096_022248a4(arg0, func_020b7774(3, 8));
    func_ov096_022248d4(arg0, 0x50);
    func_ov096_022248e0(arg0, 0x1E);
    func_ov096_022248ec(arg0, 0x78);
    func_ov096_022248f4(arg0, 1);
    func_ov096_02224910(arg0, func_020b7774(0x28, 0x32));
    func_ov096_02224918(arg0, 0x10);
    func_ov096_02224920(arg0, 1);
    func_ov096_0222493c(arg0, 1);
    func_ov096_02224958(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov096_02224974(arg0, 1, 0);
    func_ov096_022249b0(arg0, 1, 0);
    func_ov096_022249ec(arg0, 1, 0);
}
