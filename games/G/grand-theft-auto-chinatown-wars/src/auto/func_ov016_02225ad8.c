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
M2C_UNK func_ov016_022247bc();        /* extern */
M2C_UNK func_ov016_022253c8();                   /* extern */
u32 func_ov016_022256a0();                       /* extern */
M2C_UNK func_ov016_02225c84();        /* extern */
M2C_UNK func_ov016_02225ccc(); /* extern */
M2C_UNK func_ov016_02225df8(); /* extern */
extern M2C_UNK data_ov016_02227cd8;
extern M2C_UNK data_ov016_02227dd4;
extern M2C_UNK data_ov016_02227ed0;
extern M2C_UNK data_ov016_02228008;
extern M2C_UNK data_ov016_02228338;
extern M2C_UNK data_ov016_02228340;
extern M2C_UNK data_ov016_02228348;
extern M2C_UNK data_ov016_02228acc;

void func_ov016_02225ad8(s32 arg0) {
    s32 sp58[2];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    u32 temp_r0;

    func_ov016_022247bc(&data_ov016_02228acc, 0);
    func_ov016_022253c8(arg0);
    temp_r0 = func_ov016_022256a0(arg0 + 0x2764);
    switch (temp_r0) {
        case 0:
            func_ov016_02225c84(sp58, arg0 + 0x1C);
            func_02001970(sp54, 0x8000);
            func_ov016_02225ccc(arg0 + 0x24, 0, sp58, &data_ov016_02227cd8, 0x15, 2, sp54);
            func_020b01b8(sp58);
            break;
        case 1:
            func_ov016_02225c84(sp4C, arg0 + 0x1C);
            func_02001970(sp48, 0x8000);
            func_ov016_02225ccc(arg0 + 0x24, 1, sp4C, &data_ov016_02227dd4, 0x15, 2, sp48);
            func_020b01b8(sp4C);
            break;
        case 3:
            func_ov016_02225c84(sp40, arg0 + 0x1C);
            func_02001970(sp3C, 0x8000);
            func_ov016_02225ccc(arg0 + 0x24, 3, sp40, &data_ov016_02228008, 0x1D, 2, sp3C);
            func_020b01b8(sp40);
            break;
        case 2:
            func_ov016_02225c84(sp34, arg0 + 0x1C);
            func_02001970(sp30, 0x8000);
            func_ov016_02225ccc(arg0 + 0x24, 2, sp34, &data_ov016_02227ed0, 0x1A, 2, sp30);
            func_020b01b8(sp34);
            break;
        default:
            func_ov016_02225c84(sp28, arg0 + 0x1C);
            func_02001970(sp24, 0x8000);
            func_ov016_02225ccc(arg0 + 0x24, 0, sp28, &data_ov016_02227cd8, 0x15, 2, sp24);
            func_020b01b8(sp28);
            break;
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov016_02228348));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov016_02228340));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov016_02228338));
    func_ov016_02225df8(arg0 + 0x24, sp1C, sp14, spC);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
}
