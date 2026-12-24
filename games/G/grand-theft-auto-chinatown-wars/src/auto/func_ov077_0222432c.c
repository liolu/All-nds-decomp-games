/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov077_02222e14();                /* extern */
M2C_UNK func_ov077_02223830();                      /* extern */
M2C_UNK func_ov077_02223e9c();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226a44;
extern M2C_UNK data_ov077_02226f38;
extern M2C_UNK data_ov077_02226f40;
extern M2C_UNK data_ov077_02226f50;
extern M2C_UNK data_ov077_02226f58;
extern M2C_UNK data_ov077_022271f8;

void func_ov077_0222432c(void *arg0) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_ov077_02223830();
    func_ov077_02223e9c(arg0, 0);
    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0x8A) == 0) {
        func_ov077_02222e14(arg0 + 0x1FC);
        M2C_FIELD(arg0, u8 *, 0x8A) = 1U;
    }
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov077_02226f58));
    func_020ace18(&data_021ec67c, sp38);
    func_02002a58(sp38);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov077_02226f50));
        func_020a76a8(arg0 + 0x4C, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov077_022271f8));
        func_020a75c0(arg0 + 0x4C, sp28);
        func_02002a58(sp28);
    }
    if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_020a3818(sp40, &data_ov077_02226a44);
        func_02001970(sp24, 0x28000);
        func_020a1694(arg0 + 0x30C, sp40, sp24);
        func_020a6b2c(sp1C, &data_021ec67c);
        func_02001970(sp18, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x30C, sp1C, sp18);
        func_020a6bcc(sp1C);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov077_02226f40));
            return;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02226f38));
        func_020a7770(&data_021ec67c, arg0 + 0x30C, sp10);
        func_02002a58(sp10);
    }
}
