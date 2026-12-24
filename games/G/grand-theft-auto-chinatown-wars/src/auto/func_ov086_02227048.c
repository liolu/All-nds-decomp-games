/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov086_02225920();              /* extern */
M2C_UNK func_ov086_0222593c();              /* extern */
M2C_UNK func_ov086_02227144();              /* extern */
M2C_UNK func_ov086_0222715c();              /* extern */
M2C_UNK func_ov086_02227174();              /* extern */
M2C_UNK func_ov086_0222717c();        /* extern */
M2C_UNK func_ov086_02227188();              /* extern */
M2C_UNK func_ov086_022271b8();              /* extern */
M2C_UNK func_ov086_022271c4();              /* extern */
M2C_UNK func_ov086_022271d0();              /* extern */
M2C_UNK func_ov086_022271d8();              /* extern */
M2C_UNK func_ov086_022271f4();              /* extern */
M2C_UNK func_ov086_022271fc();              /* extern */
M2C_UNK func_ov086_02227204();              /* extern */
M2C_UNK func_ov086_02227220();         /* extern */
M2C_UNK func_ov086_0222725c();         /* extern */
M2C_UNK func_ov086_02227298();         /* extern */

void func_ov086_02227048(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov086_02227144(arg0, 1);
    func_ov086_0222715c(arg0, 0);
    func_ov086_02227174(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov086_0222717c(arg0, &sp8);
    func_ov086_02227188(arg0, func_020b7774(3, 8));
    func_ov086_022271b8(arg0, 0x50);
    func_ov086_022271c4(arg0, 0x1E);
    func_ov086_022271d0(arg0, 0x78);
    func_ov086_022271d8(arg0, 1);
    func_ov086_022271f4(arg0, func_020b7774(0x28, 0x32));
    func_ov086_022271fc(arg0, 0x10);
    func_ov086_02227204(arg0, 1);
    func_ov086_02225920(arg0, 1);
    func_ov086_0222593c(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov086_02227220(arg0, 1, 0);
    func_ov086_0222725c(arg0, 1, 0);
    func_ov086_02227298(arg0, 1, 0);
}
