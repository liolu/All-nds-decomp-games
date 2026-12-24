/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov109_0222a2e0();              /* extern */
M2C_UNK func_ov109_0222a2f8();              /* extern */
M2C_UNK func_ov109_0222a310();              /* extern */
M2C_UNK func_ov109_0222a318();        /* extern */
M2C_UNK func_ov109_0222a324();              /* extern */
M2C_UNK func_ov109_0222a354();              /* extern */
M2C_UNK func_ov109_0222a360();              /* extern */
M2C_UNK func_ov109_0222a36c();              /* extern */
M2C_UNK func_ov109_0222a374();              /* extern */
M2C_UNK func_ov109_0222a390();              /* extern */
M2C_UNK func_ov109_0222a398();              /* extern */
M2C_UNK func_ov109_0222a3a0();              /* extern */
M2C_UNK func_ov109_0222a3bc();              /* extern */
M2C_UNK func_ov109_0222a3d8();              /* extern */
M2C_UNK func_ov109_0222a3f4();         /* extern */
M2C_UNK func_ov109_0222a430();         /* extern */
M2C_UNK func_ov109_0222a46c();         /* extern */

void func_ov109_0222a1e4(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov109_0222a2e0(arg0, 1);
    func_ov109_0222a2f8(arg0, 0);
    func_ov109_0222a310(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov109_0222a318(arg0, &sp8);
    func_ov109_0222a324(arg0, func_020b7774(3, 8));
    func_ov109_0222a354(arg0, 0x50);
    func_ov109_0222a360(arg0, 0x1E);
    func_ov109_0222a36c(arg0, 0x78);
    func_ov109_0222a374(arg0, 1);
    func_ov109_0222a390(arg0, func_020b7774(0x28, 0x32));
    func_ov109_0222a398(arg0, 0x10);
    func_ov109_0222a3a0(arg0, 1);
    func_ov109_0222a3bc(arg0, 1);
    func_ov109_0222a3d8(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov109_0222a3f4(arg0, 1, 0);
    func_ov109_0222a430(arg0, 1, 0);
    func_ov109_0222a46c(arg0, 1, 0);
}
