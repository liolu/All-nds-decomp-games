/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov068_02228654();              /* extern */
M2C_UNK func_ov068_0222866c();              /* extern */
M2C_UNK func_ov068_02228684();              /* extern */
M2C_UNK func_ov068_0222868c();        /* extern */
M2C_UNK func_ov068_02228698();              /* extern */
M2C_UNK func_ov068_022286c8();              /* extern */
M2C_UNK func_ov068_022286d4();              /* extern */
M2C_UNK func_ov068_022286e0();              /* extern */
M2C_UNK func_ov068_022286e8();              /* extern */
M2C_UNK func_ov068_02228704();              /* extern */
M2C_UNK func_ov068_0222870c();              /* extern */
M2C_UNK func_ov068_02228714();              /* extern */
M2C_UNK func_ov068_02228730();              /* extern */
M2C_UNK func_ov068_0222874c();              /* extern */
M2C_UNK func_ov068_02228768();         /* extern */
M2C_UNK func_ov068_022287a4();         /* extern */
M2C_UNK func_ov068_022287e0();         /* extern */

void func_ov068_02228558(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov068_02228654(arg0, 1);
    func_ov068_0222866c(arg0, 0);
    func_ov068_02228684(arg0, func_020b7774(0x1E, 0x32));
    func_02002008(&sp0, 0x11);
    func_02002008(&sp4, 0xD);
    func_020b778c(&sp8, &sp4, &sp0);
    func_ov068_0222868c(arg0, &sp8);
    func_ov068_02228698(arg0, func_020b7774(3, 8));
    func_ov068_022286c8(arg0, 0x50);
    func_ov068_022286d4(arg0, 0x1E);
    func_ov068_022286e0(arg0, 0x78);
    func_ov068_022286e8(arg0, 1);
    func_ov068_02228704(arg0, func_020b7774(0x28, 0x32));
    func_ov068_0222870c(arg0, 0x10);
    func_ov068_02228714(arg0, 1);
    func_ov068_02228730(arg0, 1);
    func_ov068_0222874c(arg0, 0);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
    func_020a75ac(arg0 + 0x1C, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_ov068_02228768(arg0, 1, 0);
    func_ov068_022287a4(arg0, 1, 0);
    func_ov068_022287e0(arg0, 1, 0);
}
