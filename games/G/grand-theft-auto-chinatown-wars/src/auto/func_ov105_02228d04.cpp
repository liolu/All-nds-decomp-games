/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov105_022274e0(...);
void func_ov105_02228868(...);
void func_ov105_0222888c(...);
void func_ov105_02228c48(...);
void func_020a3818(...);
void func_ov105_02228e38(...);
void func_ov105_02228c28(...);
void func_ov105_022273b0(...);
extern M2C_UNK data_ov105_0222bb90;
extern M2C_UNK data_ov105_0222bbdc;
extern M2C_UNK data_ov105_0222bbe8;
extern M2C_UNK data_ov105_0222bbf4;
extern M2C_UNK data_ov105_0222bc00;
extern M2C_UNK data_ov105_0222bf68;
extern M2C_UNK data_ov105_0222c100;
extern M2C_UNK data_ov105_0222c10c;
extern M2C_UNK data_ov105_0222c118;
extern M2C_UNK data_ov105_0222c4d8;
extern M2C_UNK data_ov105_0222c4e4;

void func_ov105_02228d04(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];

    func_ov105_02228868(func_ov105_022274e0(arg0 + 0x265C, 1), &data_ov105_0222bbdc, &data_ov105_0222bbe8,
                        &data_ov105_0222bbf4, &data_ov105_0222bc00);
    func_ov105_0222888c(func_ov105_022274e0(arg0 + 0x265C, 1), &data_ov105_0222c100, 0, 1, 0, 1);
    func_ov105_02228c48(func_ov105_022274e0(arg0 + 0x265C, 1), 0, 2, &data_ov105_0222bf68, &data_ov105_0222bb90, 1);
    func_ov105_0222888c(func_ov105_022274e0(arg0 + 0x265C, 1), &data_ov105_0222c10c, 0x159, 3, 1, 1);
    func_020a3818(sp14, &data_ov105_0222c4d8);
    func_ov105_02228e38(func_ov105_022274e0(arg0 + 0x265C, 1), 1, arg0 + 0x18B4, sp14);
    func_ov105_02228c28(func_ov105_022274e0(arg0 + 0x265C, 1), 1, 1);
    func_ov105_0222888c(func_ov105_022274e0(arg0 + 0x265C, 1), &data_ov105_0222c118, 0xA5, 4, 0, 1);
    func_020a3818(sp8, &data_ov105_0222c4e4);
    func_ov105_02228e38(func_ov105_022274e0(arg0 + 0x265C, 1), 2, arg0 + 0x18B4, sp8);
    func_ov105_02228c28(func_ov105_022274e0(arg0 + 0x265C, 1), 2, 1);
    func_ov105_022273b0(func_ov105_022274e0(arg0 + 0x265C, 1));
}
}
