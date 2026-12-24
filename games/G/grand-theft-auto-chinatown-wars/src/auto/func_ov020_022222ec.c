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
M2C_UNK func_020a7770();         /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa640();              /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b4054();        /* extern */
M2C_UNK func_020b4124();        /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();              /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_ov020_02221adc();        /* extern */
M2C_UNK func_ov020_02222464(); /* extern */
extern M2C_UNK data_ov020_02227450;
extern M2C_UNK data_ov020_02227468;
extern M2C_UNK data_ov020_02227478;
extern M2C_UNK data_ov020_02227480;
extern M2C_UNK data_ov020_02227600;

void func_ov020_022222ec(s32 arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020abcc4(sp50, arg0 + 0x1C);
    if (func_020aa570(arg0 + 0x90) != 0) {
        func_02002008(sp48, 1);
        func_02002008(sp4C, 0x28);
        func_020aa640(sp70, arg0 + 0x90);
        func_020b7f50(sp50, sp70, 0, 1, 0x20000021, sp4C, sp48);
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov020_02227468));
        func_020a7770(arg0 + 0x1C, arg0 + 0x90, sp40);
        func_02002a58(sp40);
        func_020b7d30(sp50, func_020b780c(0x46));
        func_020b4054(sp58, sp50);
        func_ov020_02222464(sp64, sp58, 0xF);
        func_020b4124(sp50, sp64);
    } else {
        func_020b400c(sp38, arg0 + 0x24);
        func_02002008(sp30, 1);
        func_02002008(sp34, 0x28);
        func_020b83e0(sp50, sp38, 1, 0, 0x20000000, sp34, sp30);
        func_020a2660(sp38);
    }
    func_020a723c(sp50, 1);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov020_02227600));
    func_020a7698(sp50, sp28);
    func_02002a58(sp28);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov020_02227478));
    func_02002008(sp24, 0x1E);
    func_020a7628(arg0 + 0x1C, arg0 + 0x24, sp24, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov020_02227480));
    func_020ace18(arg0 + 0x1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_02227450));
    func_ov020_02221adc(arg0, spC);
    func_02002a58(spC);
    func_02016c74(sp50);
}
