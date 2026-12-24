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
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020be358(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222bfe8;
extern M2C_UNK data_ov101_0222bff0;
extern M2C_UNK data_ov101_0222bff8;

void func_ov101_02229364(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r4;

    func_020a6b2c(sp28, &data_021ec67c);
    func_02001970(sp24, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0x1C, sp28, sp24);
    func_020a6bcc(sp28);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222bff8));
        return;
    }
    var_r4 = 0;
    if (func_020a74d8(arg0 + 0x19E0) != 0) {
        func_02002008(sp20, 5);
        func_020a6cf8(sp30, arg0 + 0x19E0);
        if (func_020be358(&data_021ebfe9, sp30, sp20, 0) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
    }
    if ((func_020a74d8(arg0 + 0x19E0) != 0) && (func_020a6f30(arg0 + 0x19E0) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov101_0222bff0));
        func_020a75c0(arg0 + 0x19E0, sp18);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222bfe8));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp10);
    func_02002a58(sp10);
}
