/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020aa640();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                         /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_ov087_02223b40();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bf30;
extern M2C_UNK data_ov087_0222bf38;
extern M2C_UNK data_ov087_0222bf40;
extern M2C_UNK data_ov087_0222bf48;

void func_ov087_02223b58(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    func_ov087_02223b40(arg0 + 0x70, arg0 + 0x9C, arg0 + 0xA4);
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_020af454(arg0);
        func_020abcc4(sp28, &data_021ec67c);
        if (func_020a74d8(sp28) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp28);
        if (var_r5 != 0) {
            func_020b7d30(arg0 + 0x38, func_020b780c(0x19));
        }
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov087_0222bf48));
        func_020a7698(arg0 + 0x38, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov087_0222bf40));
        func_020a75c0(arg0 + 0x38, sp18);
        func_02002a58(sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov087_0222bf38));
        func_02001970(sp14, 0x7800);
        func_020a7628(arg0 + 0x38, &data_021ec67c, sp14, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bf30));
        func_020aa640(sp30, arg0 + 0x60);
        func_02001970(sp8, 0x5000);
        func_020a7674(&data_021ec67c, sp30, sp8, sp0);
        func_02002a58(sp0);
    }
}
