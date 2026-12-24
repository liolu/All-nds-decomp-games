/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a6ff0();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov091_02223c58();        /* extern */
M2C_UNK func_ov091_02224194();                   /* extern */
M2C_UNK func_ov091_022242c0();                   /* extern */
M2C_UNK func_ov091_022243b4();                   /* extern */
M2C_UNK func_ov091_022243dc();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_022274e8;

void func_ov091_02224050(s32 arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 var_r5;

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_ov091_02224194(arg0);
    func_ov091_022242c0(arg0 + 0x328);
    func_020bde58(&data_021ebfe9, 0x78, 0);
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_020ad9fc(&data_021ec67c, 0x96);
    func_ov091_022243b4(arg0 + 0x300);
    func_ov091_022243dc(arg0 + 0x42C);
    func_ov091_02223c58(sp34, arg0 + 0x300);
    if ((func_020a74d8(sp34) != 0) && (func_020a74d8(arg0 + 0x4D8) != 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp34);
    if (var_r5 != 0) {
        func_ov091_02223c58(sp2C, arg0 + 0x300);
        func_020a6ff0(sp2C);
        func_02016c68(sp2C);
        func_ov091_02223c58(sp24, arg0 + 0x300);
        func_020abdb8(sp24, func_020b40f4(arg0 + 0x4D8) + 0xB4);
        func_02016c68(sp24);
        func_ov091_02223c58(sp1C, arg0 + 0x300);
        func_020a6b2c(sp14, arg0 + 0x4D8);
        func_02002008(sp8, 1);
        func_02002008(spC, -2);
        func_02002008(sp10, 0);
        func_02001c34(sp3C, sp10, spC, sp8);
        func_020a6fc0(sp1C, sp14, sp3C, 1);
        func_020a6bcc(sp14);
        func_02016c68(sp1C);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_022274e8));
}
