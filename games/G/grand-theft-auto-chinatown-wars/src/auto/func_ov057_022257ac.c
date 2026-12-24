/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020ad020();    /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov057_022258ac();        /* extern */
s32 func_ov057_02225e38();                          /* extern */
extern M2C_UNK data_ov057_0222a750;
extern M2C_UNK data_ov057_0222a758;

void func_ov057_022257ac(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;

    if (func_ov057_02225e38() != 0) {
        func_ov057_022258ac(sp2C, arg0 + 0x1C);
        func_020a6b2c(sp24, sp2C);
        func_02001970(sp20, 0x1000);
        temp_r4 = func_020aa5f0(arg0 + 0xC4, sp24, sp20);
        func_020a6bcc(sp24);
        func_02016c68(sp2C);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a758));
            return;
        }
        func_ov057_022258ac(sp18, arg0 + 0x1C);
        func_020ac7d0(sp18, 0x100000, 0);
        func_02016c68(sp18);
        temp_r4_2 = func_020b7774(0, 0xA);
        if (func_020b7774(0, 2) == 0) {
            func_ov057_022258ac(sp10, arg0 + 0x1C);
            func_020abdb8(sp10, 0x10E - temp_r4_2);
            func_02016c68(sp10);
        } else {
            func_ov057_022258ac(sp8, arg0 + 0x1C);
            func_020abdb8(sp8, temp_r4_2 + 0x10E);
            func_02016c68(sp8);
        }
        func_ov057_022258ac(sp0, arg0 + 0x1C);
        func_020ad020(sp0, 0x80, -1, 0);
        func_02016c68(sp0);
        func_02016c80(arg0 + 0xE4);
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a750));
    }
}
