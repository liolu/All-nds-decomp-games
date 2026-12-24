/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov105_02227cb8(...);
void func_ov105_022290c0(...);
void func_ov105_022290d0(...);
void func_020a3818(...);
void func_ov105_02229308(...);
void func_ov105_02229258(...);
extern M2C_UNK data_ov105_0222c088;
extern M2C_UNK data_ov105_0222c0a0;
extern M2C_UNK data_ov105_0222c0ac;
extern M2C_UNK data_ov105_0222c3f4;
extern M2C_UNK data_ov105_0222c400;
extern M2C_UNK data_ov105_0222c40c;
extern M2C_UNK data_ov105_0222c418;
extern M2C_UNK data_ov105_0222c4fc;
extern M2C_UNK data_ov105_0222c508;
extern M2C_UNK data_ov105_0222c520;

void func_ov105_0222943c(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];

    func_ov105_022290c0(func_ov105_02227cb8(arg0 + 0x1C, 2), &data_ov105_0222c0a0, &data_ov105_0222c0ac);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 2), &data_ov105_0222c3f4, 0x5A, 1, 0);
    func_020a3818(sp1C, &data_ov105_0222c4fc);
    func_ov105_02229308(func_ov105_02227cb8(arg0 + 0x1C, 2), 0, arg0 + 0x18B4, sp1C);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 2), &data_ov105_0222c400, 0xB4, 0, 1);
    func_020a3818(sp10, &data_ov105_0222c520);
    func_ov105_02229308(func_ov105_02227cb8(arg0 + 0x1C, 2), 1, arg0 + 0x18B4, sp10);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 2), &data_ov105_0222c40c, 0xB4, 0, 0);
    func_ov105_02229258(func_ov105_02227cb8(arg0 + 0x1C, 2), 2, 2, &data_ov105_0222c088);
    func_ov105_022290d0(func_ov105_02227cb8(arg0 + 0x1C, 2), &data_ov105_0222c418, 0, 2, 1);
    func_020a3818(sp4, &data_ov105_0222c508);
    func_ov105_02229308(func_ov105_02227cb8(arg0 + 0x1C, 2), 3, arg0 + 0x18B4, sp4);
}
}
