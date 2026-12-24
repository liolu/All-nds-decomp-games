/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf34();                    /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov011_02223508();                    /* extern */
M2C_UNK func_ov011_02223a30();                /* extern */
s32 func_ov011_02223c5c();                       /* extern */
M2C_UNK func_ov011_02223c60();     /* extern */
M2C_UNK func_ov011_02223cc0(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov011_02226d30;
extern M2C_UNK data_ov011_02226d68;
extern M2C_UNK data_ov011_02226e38;

void func_ov011_02223af4(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r5;

    if (func_ov011_02223c5c(arg0 + 0x2C) != 0) {
        func_020bceb8(sp2C, &data_021ebfe9, 1, 0);
        func_020abc28(arg0 + 0x54, sp2C);
        func_02016c68(sp2C);
        func_ov011_02223c60(sp58, arg0 + 0x2C);
        func_020abd84(arg0 + 0x54, sp58, 1);
        func_020abdb8(arg0 + 0x54, func_020b7774(0, 0x168));
        func_020abf34(arg0 + 0x54, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x9C0) = 1;
    func_02002008(sp28, 0x64);
    func_ov011_02223c60(sp4C, arg0 + 0x2C);
    func_020a1694(arg0 + 0x980, sp4C, sp28);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov011_02226d68));
        func_ov011_02223c60(sp40, arg0 + 0x2C);
        func_ov011_02223cc0(arg0 + 0x988, sp40, M2C_FIELD(arg0, s32 *, 0x50), 1, sp20);
        func_02002a58(sp20);
    } else {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov011_02226e38));
        func_ov011_02223c60(sp34, arg0 + 0x2C);
        func_ov011_02223cc0(arg0 + 0x988, sp34, func_ov011_02223508(arg0 + 0x2C), 0, sp18);
        func_02002a58(sp18);
    }
    func_020a6b2c(sp10, &data_021ec67c);
    func_02001970(spC, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x980, sp10, spC);
    func_020a6bcc(sp10);
    if (temp_r5 != 0) {
        func_ov011_02223a30(arg0);
        return;
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov011_02226d30));
    func_020a7770(&data_021ec67c, arg0 + 0x980, sp4);
    func_02002a58(sp4);
}
