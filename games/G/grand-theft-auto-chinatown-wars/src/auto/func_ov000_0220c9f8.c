/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a29ec();        /* extern */
M2C_UNK func_020a2b30();   /* extern */
M2C_UNK func_020a2b60();           /* extern */
M2C_UNK func_020a2b74();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020aeef0(); /* extern */
s32 func_020b2ae4();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020c1308();                       /* extern */
M2C_UNK func_ov000_0220cb78();                /* extern */
M2C_UNK func_ov000_0220cbdc();      /* extern */
M2C_UNK func_ov000_0220cbec(); /* extern */
M2C_UNK func_ov000_0220ccd8();                /* extern */
M2C_UNK func_ov000_0220cd08(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_022147fc;
extern M2C_UNK data_ov000_02214b24;
extern M2C_UNK data_ov000_02214b6c;
extern M2C_UNK data_ov000_02214d10;
extern M2C_UNK data_ov000_02215fcc;
extern M2C_UNK data_ov000_022160bc;
extern M2C_UNK data_ov000_0221629c;
extern M2C_UNK data_ov000_02217170;

void func_ov000_0220c9f8(void *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    M2C_UNK *var_r4;
    M2C_UNK *var_r4_2;
    M2C_UNK *var_r4_3;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;

    func_02016cf0(arg0, &data_ov000_02217170);
    M2C_FIELD(arg0, s32 *, 0x904) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F4) = 0;
    func_ov000_0220cb78(arg0 + 0x90C);
    func_ov000_0220cbdc(arg0, 0, 0);
    func_02001970(sp1C, 0x1333);
    func_020a2b30(sp20, 0x3C, sp1C);
    func_020a29ec(sp28, sp20);
    func_020aeef0(arg0 + 0x1C, arg0 + 0x44, 0, sp28, 0x1B);
    var_r4 = &data_ov000_02214d10;
    var_r6 = 0;
    do {
        func_020a3818(sp50, var_r4);
        func_ov000_0220cbec(arg0, sp50, 0);
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
    } while (var_r6 < 0xE);
    var_r4_2 = &data_ov000_02214b24;
    var_r6_2 = 0;
    do {
        func_020a3818(sp44, var_r4_2);
        func_ov000_0220cbec(arg0, sp44, 3);
        var_r6_2 += 1;
        var_r4_2 = (M2C_UNK *) ((s8 *) var_r4_2 + 0xC);
    } while (var_r6_2 < 6);
    var_r4_3 = &data_ov000_02214b6c;
    var_r6_3 = 0;
    do {
        func_020a3818(sp38, var_r4_3);
        func_ov000_0220cbec(arg0, sp38, 2);
        var_r6_3 += 1;
        var_r4_3 = (M2C_UNK *) ((s8 *) var_r4_3 + 0xC);
    } while (var_r6_3 < 6);
    func_020a3818(sp2C, &data_ov000_022147fc);
    func_ov000_0220cbec(arg0, sp2C, 1);
    if ((func_020b2ae4(&data_021ebff0) == 0) && (func_020c1308(&data_021ebfe9) == 0)) {
        func_ov000_0220ccd8(arg0);
    }
    func_ov000_0220cd08(arg0, 0, 0, 0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov000_0221629c));
    func_020b61e8(&data_021ebfe2, 1, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_022160bc));
    func_020a2b60(arg0 + 0x1C, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov000_02215fcc));
    func_020a2b74(arg0 + 0x1C, sp4);
    func_02002a58(sp4);
}
