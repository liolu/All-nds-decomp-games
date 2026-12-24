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
M2C_UNK func_ov016_02225c84();        /* extern */
M2C_UNK func_ov016_022260a4(); /* extern */
M2C_UNK func_ov016_02226314();        /* extern */
M2C_UNK func_ov016_02226324(); /* extern */
M2C_UNK func_ov016_0222636c(); /* extern */
extern M2C_UNK data_ov016_02227734;
extern M2C_UNK data_ov016_02227788;
extern M2C_UNK data_ov016_02227830;
extern M2C_UNK data_ov016_02227898;
extern M2C_UNK data_ov016_02227cd8;
extern M2C_UNK data_ov016_02227dd4;
extern M2C_UNK data_ov016_02227ed0;
extern M2C_UNK data_ov016_02228008;
extern M2C_UNK data_ov016_022281d8;
extern M2C_UNK data_ov016_022281f8;
extern M2C_UNK data_ov016_02228228;
extern M2C_UNK data_ov016_02228278;
extern M2C_UNK data_ov016_02228acc;

void func_ov016_02225f9c(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_ov016_022260a4(&data_ov016_02228acc, 0xC, 2, 4);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov016_02228228));
    func_ov016_02226314(arg0 + 0x2764, sp2C);
    func_02002a58(sp2C);
    func_ov016_02226324(arg0 + 0x2764, &data_ov016_02227cd8, 0x15, &data_ov016_02227734);
    func_ov016_02226324(arg0 + 0x2764, &data_ov016_02227dd4, 0x15, &data_ov016_02227788);
    func_ov016_02226324(arg0 + 0x2764, &data_ov016_02227ed0, 0x1A, &data_ov016_02227830);
    func_ov016_02226324(arg0 + 0x2764, &data_ov016_02228008, 0x1D, &data_ov016_02227898);
    func_ov016_02225c84(sp24, arg0 + 0x1C);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov016_022281d8));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov016_02228278));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov016_022281f8));
    func_02001970(sp8, 0x800);
    func_ov016_0222636c(arg0 + 0x2764, sp24, sp1C, sp14, spC, sp8);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_020b01b8(sp24);
}
