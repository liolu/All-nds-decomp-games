/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov010_02221db8();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov010_022243c8;
extern M2C_UNK data_ov010_022243d0;
extern M2C_UNK data_ov010_022243d8;
extern M2C_UNK data_ov010_022243e0;

void func_ov010_02222810(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    if ((func_ov010_02221db8() == 0) || (func_020a74d8(arg0 + 0x1C) == 0)) {
        return;
    }
    if (func_020a6f30(arg0 + 0x1C) != 0) {
        func_020a6cf8(sp4C, &data_021ec67c);
        func_020b439c(&data_021ebfe8, 0x31A, 0x46, 0x190, sp4C, 0, 1);
        func_02002008(sp3C, 0xC);
        func_020a6cf8(sp40, &data_021ec67c);
        func_020a1694(arg0 + 0x68, sp40, sp3C);
        func_020a6b2c(sp34, arg0 + 0x1C);
        func_02001970(sp30, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x68, sp34, sp30);
        func_020a6bcc(sp34);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov010_022243e0));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov010_022243d8));
        func_02002008(sp2C, 0xC);
        func_020a7628(&data_021ec67c, arg0 + 0x1C, sp2C, sp24);
        func_02002a58(sp24);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov010_022243d0));
        func_02001970(sp20, 0x32000);
        func_020a7600(&data_021ec67c, arg0 + 0x1C, sp20, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov010_022243c8));
        func_020b61e8(&data_021ebfe2, 0x258, sp10);
        func_02002a58(sp10);
    }
}
