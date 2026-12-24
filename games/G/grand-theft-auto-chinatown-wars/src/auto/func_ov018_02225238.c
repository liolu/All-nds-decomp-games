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
M2C_UNK func_ov018_02224edc();                      /* extern */
s32 func_ov018_02225028();                       /* extern */
M2C_UNK func_ov018_02225390();        /* extern */
M2C_UNK func_ov018_022253d8(); /* extern */
M2C_UNK func_ov018_02225504(); /* extern */
extern M2C_UNK data_ov018_02226b38;
extern M2C_UNK data_ov018_02226bf8;
extern M2C_UNK data_ov018_02226cdc;
extern M2C_UNK data_ov018_02227048;
extern M2C_UNK data_ov018_02227050;
extern M2C_UNK data_ov018_02227058;

void func_ov018_02225238(s32 arg0) {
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
    s32 temp_r0;

    func_ov018_02224edc();
    temp_r0 = func_ov018_02225028(arg0 + 0xEEC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov018_02225390(sp4C, arg0 + 0x1C);
            func_02001970(sp48, 0x9000);
            func_ov018_022253d8(arg0 + 0x24, 0, sp4C, &data_ov018_02226b38, 0x10, 2, sp48);
            func_020b01b8(sp4C);
            break;
        case 1:
            func_ov018_02225390(sp40, arg0 + 0x1C);
            func_02001970(sp3C, 0x9000);
            func_ov018_022253d8(arg0 + 0x24, 1, sp40, &data_ov018_02226bf8, 0x13, 2, sp3C);
            func_020b01b8(sp40);
            break;
        case 2:
            func_ov018_02225390(sp34, arg0 + 0x1C);
            func_02001970(sp30, 0x9000);
            func_ov018_022253d8(arg0 + 0x24, 2, sp34, &data_ov018_02226cdc, 0x22, 2, sp30);
            func_020b01b8(sp34);
            break;
        default:
            func_ov018_02225390(sp28, arg0 + 0x1C);
            func_02001970(sp24, 0x9000);
            func_ov018_022253d8(arg0 + 0x24, 0, sp28, &data_ov018_02226b38, 0x10, 2, sp24);
            func_020b01b8(sp28);
            break;
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov018_02227058));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov018_02227050));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov018_02227048));
    func_ov018_02225504(arg0 + 0x24, sp1C, sp14, spC);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
}
