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
M2C_UNK func_ov014_0222517c();                      /* extern */
u32 func_ov014_022252b8();                       /* extern */
M2C_UNK func_ov014_0222567c();        /* extern */
M2C_UNK func_ov014_022256c4(); /* extern */
M2C_UNK func_ov014_022257f0(); /* extern */
extern M2C_UNK data_ov014_02226e90;
extern M2C_UNK data_ov014_02226f6c;
extern M2C_UNK data_ov014_022270a4;
extern M2C_UNK data_ov014_0222714c;
extern M2C_UNK data_ov014_02227920;
extern M2C_UNK data_ov014_02227928;
extern M2C_UNK data_ov014_02227930;

void func_ov014_022254e0(s32 arg0) {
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

    func_ov014_0222517c();
    temp_r0 = func_ov014_022252b8(arg0 + 0xFAC);
    switch (temp_r0) {
        case 0:
            func_ov014_0222567c(sp58, arg0 + 0x1C);
            func_02001970(sp54, 0x8000);
            func_ov014_022256c4(arg0 + 0x24, 0, sp58, &data_ov014_02226e90, 8, 3, sp54);
            func_020b01b8(sp58);
            break;
        case 1:
            func_ov014_0222567c(sp4C, arg0 + 0x1C);
            func_02001970(sp48, 0x8000);
            func_ov014_022256c4(arg0 + 0x24, 1, sp4C, &data_ov014_022270a4, 0xE, 3, sp48);
            func_020b01b8(sp4C);
            break;
        case 2:
            func_ov014_0222567c(sp40, arg0 + 0x1C);
            func_02001970(sp3C, 0x8000);
            func_ov014_022256c4(arg0 + 0x24, 2, sp40, &data_ov014_02226f6c, 0xD, 3, sp3C);
            func_020b01b8(sp40);
            break;
        case 3:
            func_ov014_0222567c(sp34, arg0 + 0x1C);
            func_02001970(sp30, 0x8000);
            func_ov014_022256c4(arg0 + 0x24, 3, sp34, &data_ov014_0222714c, 0x12, 3, sp30);
            func_020b01b8(sp34);
            break;
        default:
            func_ov014_0222567c(sp28, arg0 + 0x1C);
            func_02001970(sp24, 0x8000);
            func_ov014_022256c4(arg0 + 0x24, 0, sp28, &data_ov014_02226e90, 8, 3, sp24);
            func_020b01b8(sp28);
            break;
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov014_02227930));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov014_02227928));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov014_02227920));
    func_ov014_022257f0(arg0 + 0x24, sp1C, sp14, spC);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
}
