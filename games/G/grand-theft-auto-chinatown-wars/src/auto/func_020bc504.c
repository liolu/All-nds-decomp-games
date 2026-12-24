/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7bb8(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aaaac(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020adce8();              /* extern */
M2C_UNK func_020bc66c();              /* extern */
M2C_UNK func_020bcb78();                 /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020bc504(void *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 var_r6;
    s32 var_r4;

    func_020bcb78(arg0, 0);
    if (func_020ad9e8(&data_021ec67c) == 0) {
        func_020a8364(&data_021ec7a8, 0x5D, 0, 0xD2, 0, 1, 1, 1);
    }
    func_020adce8(&data_021ec67c, 0x19);
    var_r6 = 0;
    var_r4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x60) == 0) {
        func_020abcc4(sp3C, &data_021ec67c);
        var_r6 = 1;
        if (func_020a74d8(sp3C) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp3C);
    }
    if (var_r4 != 0) {
        func_020abcc4(sp34, &data_021ec67c);
        func_02002008(sp28, 0);
        func_02002008(sp2C, 5);
        func_02002008(sp30, 0);
        func_02001c34(sp74, sp30, sp2C, sp28);
        func_020a6e68(sp8C, sp34, sp74);
        func_02016c74(sp34);
        func_02002008(sp20, 1);
        func_02002008(sp24, 0);
        func_02001970(sp1C, 0x800);
        func_02001c34(sp80, sp24, sp20, sp1C);
        func_02002008(sp18, 2);
        func_020a2b24(&sp8C[2], sp18);
        func_02001968(sp14, arg0 + 0x4C);
        func_020aaaac(sp80, sp14, sp80);
        func_020bc66c(sp80, 4);
        func_02001ff8(sp5C, sp80);
        func_02001ff8(sp68, sp8C);
        func_020a7bb8(&data_021ebfe7, sp68, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, sp5C);
        func_020bc66c(sp80, 2);
        func_02001ff8(sp44, sp80);
        func_02001ff8(sp50, sp8C);
        func_020a7bb8(&data_021ebfe7, sp50, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, sp44);
        M2C_FIELD(arg0, u8 *, 0x60) = 1U;
    }
}
