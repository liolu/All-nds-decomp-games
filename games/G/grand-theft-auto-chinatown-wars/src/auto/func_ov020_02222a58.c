/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a723c();              /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7698();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b4054();        /* extern */
M2C_UNK func_020b4124();        /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b79c4();              /* extern */
M2C_UNK func_020b7d30();              /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_ov020_02221adc();        /* extern */
M2C_UNK func_ov020_02222ba8(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_02227368;
extern M2C_UNK data_ov020_02227370;
extern M2C_UNK data_ov020_02227378;
extern M2C_UNK data_ov020_02227388;
extern M2C_UNK data_ov020_02227870;

void func_ov020_02222a58(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020ad194(arg0 + 0x1C);
    func_020abcc4(sp50, arg0 + 0x1C);
    func_020abcc4(sp48, &data_021ec67c);
    func_020b400c(sp40, sp48);
    func_02002008(sp38, 1);
    func_02002008(sp3C, 0x28);
    func_020b83e0(sp50, sp40, 1, 1, 0x210, sp3C, sp38);
    func_020a2660(sp40);
    func_02016c74(sp48);
    func_020b7d30(sp50, func_020b780c(0x96));
    func_020b4054(sp58, sp50);
    func_ov020_02222ba8(sp64, sp58, func_020b780c(0x64));
    func_020b4124(sp50, sp64);
    func_020b79c4(sp50, 0x12);
    func_020a723c(sp50, 1);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov020_02227870));
    func_020a7698(sp50, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov020_02227368));
    func_ov020_02221adc(arg0, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov020_02227370));
    func_020ace18(arg0 + 0x1C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov020_02227378));
    func_02002008(sp1C, 0x19);
    func_020a7628(arg0 + 0x1C, &data_021ec67c, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_02227388));
    func_020ace18(&data_021ec67c, spC);
    func_02002a58(spC);
    func_02016c74(sp50);
}
