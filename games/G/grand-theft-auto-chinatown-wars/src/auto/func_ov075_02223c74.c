/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
s32 func_020abb00();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b40d4();              /* extern */
s32 func_020b40f4();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();         /* extern */
M2C_UNK func_020bf4f0();   /* extern */
M2C_UNK func_ov075_02222568(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225c84;
extern M2C_UNK data_ov075_02225ccc;
extern M2C_UNK data_ov075_02225cf8;
extern M2C_UNK data_ov075_02225d04;
extern M2C_UNK data_ov075_022265e0;
extern M2C_UNK data_ov075_022265e8;

void func_ov075_02223c74(s32 arg0) {
    s8 *here_0;
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;

    here_0  = (s8 *) sp0;
    *here_0 = 0;
    if (func_020abb00(here_0, 0x4C) != 0) {
        func_020ab69c(&data_021ebfe3);
    }
    func_020a3818(spA4, &data_ov075_02225ccc);
    func_020bf4f0(&data_021ebfe9, spA4, 1);
    func_020abcc4(sp60, &data_021ec67c);
    temp_r4 = func_020a74d8(sp60);
    func_02016c74(sp60);
    if (temp_r4 == 0) {
        return;
    }
    func_020abcc4(sp58, &data_021ec67c);
    func_02001970(sp54, 0);
    func_02001970(sp50, 0x5000);
    func_02001970(sp4C, 0);
    func_02001c34(sp80, sp54, sp50, sp4C);
    func_020a3818(sp8C, &data_ov075_02225c84);
    func_01ff91c0(sp98, sp8C, sp80);
    func_020a6d30(sp58, sp98, 0, 0);
    func_02016c74(sp58);
    func_020abcc4(sp44, &data_021ec67c);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020b40f4(sp44) > 0x5A) {
        func_020abcc4(sp3C, &data_021ec67c);
        var_r6 = 1;
        if (func_020b40f4(sp3C) < 0x10E) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp3C);
    }
    func_02016c74(sp44);
    if (var_r4 != 0) {
        func_020abcc4(sp34, &data_021ec67c);
        func_020b40d4(sp34, 0xB4);
        func_02016c74(sp34);
        func_020abcc4(sp2C, &data_021ec67c);
        func_020b884c(sp2C, 7, 0xA);
        func_02016c74(sp2C);
    } else {
        func_020abcc4(sp24, &data_021ec67c);
        func_020b40d4(sp24, 0);
        func_02016c74(sp24);
        func_020abcc4(sp1C, &data_021ec67c);
        func_020b884c(sp1C, 8, 0xA);
        func_02016c74(sp1C);
    }
    func_020a3818(sp68, &data_ov075_02225d04);
    func_020a3818(sp74, &data_ov075_02225cf8);
    func_ov075_02222568(arg0 + 0x4B4, sp74, sp68);
    func_020abcc4(sp14, &data_021ec67c);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov075_022265e8));
    func_020a7770(sp14, arg0 + 0x4B4, spC);
    func_02002a58(spC);
    func_02016c74(sp14);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov075_022265e0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp4);
    func_02002a58(sp4);
}
