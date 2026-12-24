/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov066_02225c6c();              /* extern */
M2C_UNK func_ov066_02225c84();              /* extern */
M2C_UNK func_ov066_02225c9c();              /* extern */
M2C_UNK func_ov066_02225ca4();        /* extern */
M2C_UNK func_ov066_02225cb0();              /* extern */
M2C_UNK func_ov066_02225ce0();              /* extern */
M2C_UNK func_ov066_02225cec();              /* extern */
M2C_UNK func_ov066_02225cf8();              /* extern */
M2C_UNK func_ov066_02225d00();              /* extern */
M2C_UNK func_ov066_02225d1c();              /* extern */
M2C_UNK func_ov066_02225d24();              /* extern */
M2C_UNK func_ov066_02225d2c();              /* extern */
M2C_UNK func_ov066_02225d48();              /* extern */
M2C_UNK func_ov066_02225d64();              /* extern */
M2C_UNK func_ov066_02225d80();         /* extern */
M2C_UNK func_ov066_02225dbc();         /* extern */
M2C_UNK func_ov066_02225df8();         /* extern */

void func_ov066_02225b70(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov066_02225c6c(arg0, 1);
    func_ov066_02225c84(arg0, 0);
    func_ov066_02225c9c(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov066_02225ca4(arg0, &sp8);
    func_ov066_02225cb0(arg0, func_020b7774(3, 8));
    func_ov066_02225ce0(arg0, 0x50);
    func_ov066_02225cec(arg0, 0x1E);
    func_ov066_02225cf8(arg0, 0x78);
    func_ov066_02225d00(arg0, 1);
    func_ov066_02225d1c(arg0, func_020b7774(0x28, 0x32));
    func_ov066_02225d24(arg0, 0x10);
    func_ov066_02225d2c(arg0, 1);
    func_ov066_02225d48(arg0, 1);
    func_ov066_02225d64(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov066_02225d80(arg0, 1, 0);
    func_ov066_02225dbc(arg0, 1, 0);
    func_ov066_02225df8(arg0, 1, 0);
}
