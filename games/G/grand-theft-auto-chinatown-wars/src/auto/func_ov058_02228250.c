/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov058_0222834c();              /* extern */
M2C_UNK func_ov058_02228364();              /* extern */
M2C_UNK func_ov058_0222837c();              /* extern */
M2C_UNK func_ov058_02228384();        /* extern */
M2C_UNK func_ov058_02228390();              /* extern */
M2C_UNK func_ov058_022283c0();              /* extern */
M2C_UNK func_ov058_022283cc();              /* extern */
M2C_UNK func_ov058_022283d8();              /* extern */
M2C_UNK func_ov058_022283e0();              /* extern */
M2C_UNK func_ov058_022283fc();              /* extern */
M2C_UNK func_ov058_02228404();              /* extern */
M2C_UNK func_ov058_0222840c();              /* extern */
M2C_UNK func_ov058_02228428();              /* extern */
M2C_UNK func_ov058_02228444();              /* extern */
M2C_UNK func_ov058_02228460();         /* extern */
M2C_UNK func_ov058_0222849c();         /* extern */
M2C_UNK func_ov058_022284d8();         /* extern */

void func_ov058_02228250(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov058_0222834c(arg0, 1);
    func_ov058_02228364(arg0, 0);
    func_ov058_0222837c(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov058_02228384(arg0, &sp8);
    func_ov058_02228390(arg0, func_020b7774(3, 8));
    func_ov058_022283c0(arg0, 0x50);
    func_ov058_022283cc(arg0, 0x1E);
    func_ov058_022283d8(arg0, 0x78);
    func_ov058_022283e0(arg0, 1);
    func_ov058_022283fc(arg0, func_020b7774(0x28, 0x32));
    func_ov058_02228404(arg0, 0x10);
    func_ov058_0222840c(arg0, 1);
    func_ov058_02228428(arg0, 1);
    func_ov058_02228444(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov058_02228460(arg0, 1, 0);
    func_ov058_0222849c(arg0, 1, 0);
    func_ov058_022284d8(arg0, 1, 0);
}
