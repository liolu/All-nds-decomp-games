/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020aa9e0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_022058a4();                   /* extern */
M2C_UNK func_ov000_02206568();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022161e4;
extern M2C_UNK data_ov000_02216ae4;
extern M2C_UNK data_ov000_02216aec;
extern M2C_UNK data_ov000_02216af4;
extern M2C_UNK data_ov000_02216afc;

void func_ov000_02206390(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp60[2];
    s32 sp5C[1];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov000_02216afc));
    func_02002008(sp5C, 0x78);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp5C, sp54);
    func_02002a58(sp54);
    if (func_020a6f30(arg0 + 0x1C) == 0) {
        func_ov000_022058a4(arg0);
        return;
    }
    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov000_02216af4));
    func_020a75c0(arg0 + 0x1C, sp4C);
    func_02002a58(sp4C);
    func_02002008(sp40, 0);
    func_02002008(sp48, 0);
    func_02001970(sp44, 0xFFFFA800);
    func_02001c34(sp68, sp48, sp44, sp40);
    func_020a6e68(sp74, arg0 + 0x1C, sp68);
    if (func_020aa570(arg0 + 0x7C) == 0) {
        func_020a14b8(sp60);
        func_02002008(sp3C, 4);
        func_020a1694(sp60, sp74, sp3C);
        func_020a6b2c(sp34, &data_021ec67c);
        func_02001970(sp30, 0x1000);
        temp_r5 = func_020aa5f0(sp60, sp34, sp30);
        func_020a6bcc(sp34);
        if (temp_r5 != 0) {
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov000_02216aec));
            func_020b61e8(&data_021ebfe2, 0x1E, sp28);
            func_02002a58(sp28);
            func_020a17c8(sp60);
            return;
        }
        (*(s32 *) sp24) = func_020b40f4(arg0 + 0x1C);
        func_02018054(arg0 + 0x7C, sp74, sp24, 2, 7, 0);
        func_02002008(sp20, 3);
        func_020aa9e0(arg0 + 0x7C, sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov000_02216ae4));
        func_020a7770(&data_021ec67c, arg0 + 0x7C, sp18);
        func_02002a58(sp18);
        func_020a17c8(sp60);
        return;
    }
    func_020a6b2c(sp10, &data_021ec67c);
    func_02001970(sp30, 0x1000);
    temp_r5_2 = func_020aa5f0(arg0 + 0x7C, sp10, sp30);
    func_020a6bcc(sp10);
    if (temp_r5_2 != 0) {
        func_ov000_02206568(arg0);
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_022161e4));
    func_020a7770(&data_021ec67c, arg0 + 0x7C, sp8);
    func_02002a58(sp8);
}
