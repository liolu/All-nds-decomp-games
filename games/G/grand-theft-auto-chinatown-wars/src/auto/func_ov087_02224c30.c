/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ac248();              /* extern */
s32 func_020ac2a4();                             /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov087_02224d98();                       /* extern */
s32 func_ov087_02225124();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov087_0222bb00;
extern M2C_UNK data_ov087_0222bb58;
extern M2C_UNK data_ov087_0222bbc0;

void func_ov087_02224c30(s32 arg0) {
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_ov087_02225124() != 0) {
        if (func_020ac2a4(arg0 + 0x1C) != 0) {
            func_020ac248(sp14, arg0 + 0x1C);
            temp_r5 = func_020a74d8(sp14);
            func_020a6bcc(sp14);
            if (temp_r5 != 0) {
                func_020ac248(spC, arg0 + 0x1C);
                func_020a6cf8(sp1C, spC);
                func_02001970(sp8, 0xFFFF9000);
                temp_r5_2 = func_020a1590(sp24, sp8);
                func_020a6bcc(spC);
                if (temp_r5_2 != 0) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bbc0));
                    return;
                }
            }
        }
        if (func_ov087_02224d98(arg0) != 0) {
            func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bb58));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bb00));
        func_020b61e8(&data_021ebfe2, 9, sp0);
        func_02002a58(sp0);
    }
}
