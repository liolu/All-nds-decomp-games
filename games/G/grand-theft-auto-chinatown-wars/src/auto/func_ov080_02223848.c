/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7790();   /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_ov080_0222207c(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02228a6c;
extern M2C_UNK data_ov080_02228c70;
extern M2C_UNK data_ov080_02228f80;
extern M2C_UNK data_ov080_02229020;
extern M2C_UNK data_ov080_022290f8;
extern M2C_UNK data_ov080_02229100;

void func_ov080_02223848(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020b7be4(arg0 + 0x1C) > 0)) {
        func_020b7cc0(arg0 + 0x1C, func_020b7be4(arg0 + 0x1C) - 2);
        func_02016c80(arg0 + 0x48);
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov080_022290f8));
        func_020a7770(&data_021ec67c, arg0 + 0x2C, sp1C);
        func_02002a58(sp1C);
    }
    if (func_020aa570(arg0 + 0x34) == 0) {
        func_020a3818(sp24, &data_ov080_02228a6c);
        func_020a3818(sp30, &data_ov080_02228c70);
        func_ov080_0222207c(arg0 + 0x34, sp30, sp24);
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        func_020a6b2c(sp14, &data_021ec67c);
        func_02001970(sp10, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x34, sp14, sp10);
        func_020a6bcc(sp14);
        if (temp_r5 != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov080_02229020));
            func_020a7790(&data_021ec67c, arg0 + 0x34, sp8);
            func_02002a58(sp8);
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov080_02228f80));
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_02229100));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
