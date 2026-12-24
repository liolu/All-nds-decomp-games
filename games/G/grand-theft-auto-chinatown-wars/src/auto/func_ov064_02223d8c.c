/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a29e0();           /* extern */
M2C_UNK func_020a2b24();           /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a6ff0();                      /* extern */
s32 func_020ab878();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov064_02223d44();     /* extern */
s32 func_ov064_02223f24();         /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov064_022260b8;

void func_ov064_02223d8c(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x320) < func_020ab878(&data_021ebfe3)) {
        M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x31C) < 0) {
        M2C_FIELD(arg0, s32 *, 0x31C) = 0;
        M2C_FIELD(arg0, s32 *, 0x318) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x31C) > (s32) M2C_FIELD(arg0, s32 *, 0x318)) {
        func_02001970(sp44, 0x333);
        func_020a29e0(arg0 + 0x314, sp44);
        func_02001970(sp40, 0xFFFF9000);
        if (func_ov064_02223f24(arg0 + 0x314, sp40) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov064_022260b8));
        } else {
            func_020a6ff0(arg0 + 0x37C);
            func_ov064_02223d44(sp38, arg0 + 0xC0);
            func_020a6b2c(sp30, sp38);
            func_02001968(sp28, arg0 + 0x314);
            func_02001970(sp2C, 0);
            func_02001970(sp24, 0x1800);
            func_02001c34(sp54, sp2C, sp28, sp24);
            func_020a6fc0(arg0 + 0x37C, sp30, sp54, 2);
            func_020a6bcc(sp30);
            func_02016c74(sp38);
        }
    } else {
        func_02001970(sp20, 0xFFFFE000);
        if (func_ov064_02223f24(arg0 + 0x314, sp20) != 0) {
            func_02001970(sp1C, 0x333);
            func_020a2b24(arg0 + 0x314, sp1C);
            func_020a6ff0(arg0 + 0x37C);
            func_ov064_02223d44(sp14, arg0 + 0xC0);
            func_020a6b2c(spC, sp14);
            func_02001968(sp4, arg0 + 0x314);
            func_02001970(sp8, 0);
            func_02001970(sp0, 0x1800);
            func_02001c34(sp48, sp8, sp4, sp0);
            func_020a6fc0(arg0 + 0x37C, spC, sp48, 2);
            func_020a6bcc(spC);
            func_02016c74(sp14);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x318) = (s32) M2C_FIELD(arg0, s32 *, 0x31C);
    M2C_FIELD(arg0, s32 *, 0x320) = func_020ab878(&data_021ebfe3);
}
