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
M2C_UNK func_ov017_0222533c();        /* extern */
M2C_UNK func_ov017_02225754(); /* extern */
M2C_UNK func_ov017_022259c4();        /* extern */
M2C_UNK func_ov017_022259d4(); /* extern */
M2C_UNK func_ov017_02225a1c(); /* extern */
extern M2C_UNK data_ov017_02226aa4;
extern M2C_UNK data_ov017_02226b94;
extern M2C_UNK data_ov017_02226c9c;
extern M2C_UNK data_ov017_02226dbc;
extern M2C_UNK data_ov017_022270b8;
extern M2C_UNK data_ov017_022270c0;
extern M2C_UNK data_ov017_022270c8;
extern M2C_UNK data_ov017_022270d0;
extern M2C_UNK data_ov017_022277cc;

void func_ov017_02225654(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_ov017_02225754(&data_ov017_022277cc, 0x10, 3, 4);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov017_022270d0));
    func_ov017_022259c4(arg0 + 0x370, sp2C);
    func_02002a58(sp2C);
    func_ov017_022259d4(arg0 + 0x370, &data_ov017_02226aa4, 0x14, 0);
    func_ov017_022259d4(arg0 + 0x370, &data_ov017_02226b94, 0x16, 0);
    func_ov017_022259d4(arg0 + 0x370, &data_ov017_02226c9c, 0x18, 0);
    func_ov017_022259d4(arg0 + 0x370, &data_ov017_02226dbc, 0x1D, 0);
    func_ov017_0222533c(sp24, arg0 + 0x1C);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov017_022270c8));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov017_022270c0));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov017_022270b8));
    func_02001970(sp8, 0x800);
    func_ov017_02225a1c(arg0 + 0x370, sp24, sp1C, sp14, spC, sp8);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_020b01b8(sp24);
}
