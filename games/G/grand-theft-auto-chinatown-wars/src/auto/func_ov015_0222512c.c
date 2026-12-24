/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov015_02224e14();        /* extern */
M2C_UNK func_ov015_0222520c(); /* extern */
M2C_UNK func_ov015_0222547c(); /* extern */
M2C_UNK func_ov015_022254c4(); /* extern */
extern M2C_UNK data_ov015_0222637c;
extern M2C_UNK data_ov015_02226400;
extern M2C_UNK data_ov015_0222649c;
extern M2C_UNK data_ov015_02226550;
extern M2C_UNK data_ov015_022267a0;
extern M2C_UNK data_ov015_022267a8;
extern M2C_UNK data_ov015_022267b0;
extern M2C_UNK data_ov015_02226e0c;

void func_ov015_0222512c(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_ov015_0222520c(&data_ov015_02226e0c, 8, 1, 4);
    func_ov015_0222547c(arg0 + 0x370, &data_ov015_0222637c, 0xB, 0);
    func_ov015_0222547c(arg0 + 0x370, &data_ov015_02226400, 0xD, 0);
    func_ov015_0222547c(arg0 + 0x370, &data_ov015_02226550, 0x10, 0);
    func_ov015_0222547c(arg0 + 0x370, &data_ov015_0222649c, 0xF, 0);
    func_ov015_02224e14(sp24, arg0 + 0x1C);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov015_022267b0));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov015_022267a8));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov015_022267a0));
    func_02001970(sp8, 0x800);
    func_ov015_022254c4(arg0 + 0x370, sp24, sp1C, sp14, spC, sp8);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_020b01b8(sp24);
}
