/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a1694(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov101_02223ac8();                /* extern */
s32 func_ov101_02223c00();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222b6fc;
extern M2C_UNK data_ov101_0222c470;
extern M2C_UNK data_ov101_0222cce0;

void func_ov101_02223b04(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    func_02016c80(arg0 + 0x38);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C4, 7, 1, 0, 1);
    if (func_ov101_02223c00(&data_ov101_0222cce0) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020a3818(sp30, &data_ov101_0222b6fc);
        func_020ac720(&data_021ec67c, sp30, 0x100000);
        func_020abf90(&data_021ec67c, 1);
        func_020a3818(sp24, &data_ov101_0222b6fc);
        func_02001970(sp20, 0x1000);
        func_020a1694(arg0 + 0x48, sp24, sp20);
        func_020a6b2c(sp18, &data_021ec67c);
        func_02001970(sp14, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x48, sp18, sp14);
        func_020a6bcc(sp18);
        if (temp_r5 != 0) {
            func_ov101_02223ac8(arg0);
            return;
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov101_0222c470));
        func_020a7770(&data_021ec67c, arg0 + 0x48, spC);
        func_02002a58(spC);
    }
}
