/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e98(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov051_02227240();                  /* extern */
M2C_UNK func_ov051_02227748();        /* extern */
M2C_UNK func_ov051_022277d0();                   /* extern */
M2C_UNK func_ov051_02227c3c(); /* extern */
M2C_UNK func_ov051_02227dac(); /* extern */
M2C_UNK func_ov051_022281cc();                   /* extern */
M2C_UNK func_ov051_02228220();        /* extern */
M2C_UNK func_ov051_022282a4();                   /* extern */
M2C_UNK func_ov051_022282f4();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222d898;
extern M2C_UNK data_ov051_0222d8b0;
extern M2C_UNK data_ov051_0222df70;

void func_ov051_022280a4(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    func_020a4e98(&data_ov000_02217fe0, 0x4C9, 1, 0xF0, 1);
    func_ov051_022281cc(arg0);
    func_ov051_022282a4(arg0);
    func_020a3818(sp34, &data_ov051_0222d898);
    func_020a3818(sp40, &data_ov051_0222d8b0);
    func_02001970(sp30, 0x5000);
    func_02001970(sp2C, 0x19000);
    func_ov051_02227c3c(arg0 + 0x7C8, sp40, sp34, 0xB4, 1, sp30, sp2C);
    func_ov051_02228220(sp24, func_ov051_02227240(arg0 + 0x74, 0));
    temp_r5 = func_020a74d8(sp24);
    func_02016c68(sp24);
    if (temp_r5 != 0) {
        func_ov051_02228220(sp1C, func_ov051_02227240(arg0 + 0x74, 0));
        func_ov051_02227dac(arg0 + 0x7C8, sp1C, 2, 1);
        func_02016c68(sp1C);
    }
    func_020b400c(sp14, &data_021ec67c);
    func_ov051_02227748(arg0 + 0x7C8, sp14);
    func_020a2660(sp14);
    func_ov051_022277d0(arg0 + 0x7C8);
    func_ov051_02228220(spC, func_ov051_02227240(arg0 + 0x74, 1));
    temp_r5_2 = func_020a74d8(spC);
    func_02016c68(spC);
    if (temp_r5_2 != 0) {
        func_ov051_02227240(arg0 + 0x74, 1);
        func_ov051_022282f4();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222df70));
}
