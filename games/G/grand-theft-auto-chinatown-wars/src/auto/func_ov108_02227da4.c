/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov108_02227ea0();              /* extern */
M2C_UNK func_ov108_02227eb8();              /* extern */
M2C_UNK func_ov108_02227ed0();              /* extern */
M2C_UNK func_ov108_02227ed8();        /* extern */
M2C_UNK func_ov108_02227ee4();              /* extern */
M2C_UNK func_ov108_02227f14();              /* extern */
M2C_UNK func_ov108_02227f20();              /* extern */
M2C_UNK func_ov108_02227f2c();              /* extern */
M2C_UNK func_ov108_02227f34();              /* extern */
M2C_UNK func_ov108_02227f50();              /* extern */
M2C_UNK func_ov108_02227f58();              /* extern */
M2C_UNK func_ov108_02227f60();              /* extern */
M2C_UNK func_ov108_02227f7c();              /* extern */
M2C_UNK func_ov108_02227f98();              /* extern */
M2C_UNK func_ov108_02227fb4();         /* extern */
M2C_UNK func_ov108_02227ff0();         /* extern */
M2C_UNK func_ov108_0222802c();         /* extern */

void func_ov108_02227da4(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov108_02227ea0(arg0, 1);
    func_ov108_02227eb8(arg0, 0);
    func_ov108_02227ed0(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov108_02227ed8(arg0, &sp8);
    func_ov108_02227ee4(arg0, func_020b7774(3, 8));
    func_ov108_02227f14(arg0, 0x50);
    func_ov108_02227f20(arg0, 0x1E);
    func_ov108_02227f2c(arg0, 0x78);
    func_ov108_02227f34(arg0, 1);
    func_ov108_02227f50(arg0, func_020b7774(0x28, 0x32));
    func_ov108_02227f58(arg0, 0x10);
    func_ov108_02227f60(arg0, 1);
    func_ov108_02227f7c(arg0, 1);
    func_ov108_02227f98(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov108_02227fb4(arg0, 1, 0);
    func_ov108_02227ff0(arg0, 1, 0);
    func_ov108_0222802c(arg0, 1, 0);
}
