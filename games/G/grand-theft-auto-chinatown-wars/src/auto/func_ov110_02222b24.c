/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_ov110_022221d0();                   /* extern */
M2C_UNK func_ov110_0222296c(); /* extern */
M2C_UNK func_ov110_02222a90();                   /* extern */
M2C_UNK func_ov110_02222bb4();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov110_02224380;
extern M2C_UNK data_ov110_02224468;
extern M2C_UNK data_ov110_02224640;

void func_ov110_02222b24(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020bde58(&data_021ebfe9, 0xC8, 0);
    func_ov110_022221d0(arg0 + 0x94);
    func_ov110_02222bb4(arg0 + 0xF4);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov110_02224380));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov110_02224468));
    func_ov110_0222296c(arg0 + 0xF4, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
    func_ov110_02222a90(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov110_02224640));
    func_020b61e8(&data_021ebfe2, 0xA8C, sp0);
    func_02002a58(sp0);
}
