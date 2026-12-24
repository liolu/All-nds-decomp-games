/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_ov105_02227cb8();                  /* extern */
M2C_UNK func_ov105_022290c0(); /* extern */
M2C_UNK func_ov105_022290d0(); /* extern */
M2C_UNK func_ov105_02229218();   /* extern */
M2C_UNK func_ov105_02229258(); /* extern */
M2C_UNK func_ov105_02229308(); /* extern */
extern M2C_UNK data_ov105_0222bd98;
extern M2C_UNK data_ov105_0222bda4;
extern M2C_UNK data_ov105_0222bdec;
extern M2C_UNK data_ov105_0222c040;
extern M2C_UNK data_ov105_0222c04c;
extern M2C_UNK data_ov105_0222c394;
extern M2C_UNK data_ov105_0222c3a0;
extern M2C_UNK data_ov105_0222c3ac;
extern M2C_UNK data_ov105_0222c3b8;
extern M2C_UNK data_ov105_0222c538;

void func_ov105_02228fb0(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];

    func_ov105_022290c0(func_ov105_02227cb8(arg0 + 0x1C, 0), &data_ov105_0222c040, &data_ov105_0222c04c);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 0), &data_ov105_0222c394, 0x10E, 2, 0);
    func_020a3818(sp1C, &data_ov105_0222bd98);
    func_ov105_02229218(func_ov105_02227cb8(arg0 + 0x1C, 0), 0, sp1C);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 0), &data_ov105_0222c3a0, 0x10E, 0, 1);
    func_020a3818(sp10, &data_ov105_0222bda4);
    func_ov105_02229218(func_ov105_02227cb8(arg0 + 0x1C, 0), 1, sp10);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 0), &data_ov105_0222c3ac, 0x10E, 4, 0);
    func_ov105_02229258(func_ov105_02227cb8(arg0 + 0x1C, 0), 2, 1, &data_ov105_0222bdec);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 0), &data_ov105_0222c3b8, 0, 0, 1);
    func_020a3818(sp4, &data_ov105_0222c538);
    func_ov105_02229308(func_ov105_02227cb8(arg0 + 0x1C, 0), 3, arg0 + 0x18B4, sp4);
}
