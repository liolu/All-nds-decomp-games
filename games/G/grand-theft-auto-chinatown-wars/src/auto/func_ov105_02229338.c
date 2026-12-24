/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_ov105_02227cb8();                  /* extern */
M2C_UNK func_ov105_022290c0(); /* extern */
M2C_UNK func_ov105_022290d0(); /* extern */
M2C_UNK func_ov105_02229218();   /* extern */
M2C_UNK func_ov105_02229258(); /* extern */
M2C_UNK func_ov105_02229308(); /* extern */
extern M2C_UNK data_ov105_0222bdd4;
extern M2C_UNK data_ov105_0222c058;
extern M2C_UNK data_ov105_0222c070;
extern M2C_UNK data_ov105_0222c07c;
extern M2C_UNK data_ov105_0222c1fc;
extern M2C_UNK data_ov105_0222c3c4;
extern M2C_UNK data_ov105_0222c3d0;
extern M2C_UNK data_ov105_0222c3dc;
extern M2C_UNK data_ov105_0222c3e8;
extern M2C_UNK data_ov105_0222c52c;

void func_ov105_02229338(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];

    func_ov105_022290c0(func_ov105_02227cb8(arg0 + 0x1C, 1), &data_ov105_0222c070, &data_ov105_0222c07c);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 1), &data_ov105_0222c3c4, 0xB4, 1, 0);
    func_020a3818(sp10, &data_ov105_0222bdd4);
    func_ov105_02229218(func_ov105_02227cb8(arg0 + 0x1C, 1), 0, sp10);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 1), &data_ov105_0222c3d0, 0, 0, 0);
    func_ov105_02229258(func_ov105_02227cb8(arg0 + 0x1C, 1), 1, 2, &data_ov105_0222c058);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 1), &data_ov105_0222c3dc, 0, 3, 0);
    func_ov105_02229258(func_ov105_02227cb8(arg0 + 0x1C, 1), 2, 3, &data_ov105_0222c1fc);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 1), &data_ov105_0222c3e8, 0, 4, 1);
    func_020a3818(sp4, &data_ov105_0222c52c);
    func_ov105_02229308(func_ov105_02227cb8(arg0 + 0x1C, 1), 3, arg0 + 0x18B4, sp4);
}
