/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();                 /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1694();      /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222eeb0;

void func_ov074_0222712c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];

    func_020bceb8(sp18, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp18);
    func_02016c68(sp18);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abd84(arg0 + 0x1C, arg3, 1);
        func_02001ff8(sp38, arg4);
        func_020a7564(arg0 + 0x1C, sp38);
        func_020ac40c(arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s32 *, 0x48) = arg1;
        M2C_FIELD(arg0, s32 *, 0x24) = arg2;
        func_02001960(arg0 + 0x3C, arg5);
        M2C_FIELD(arg0, s8 *, 0x44) = 0;
        func_020a6b2c(sp10, arg0 + 0x1C);
        func_020a7e60(sp2C, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0x30, sp2C);
        func_020aa800(sp2C);
        func_020a6bcc(sp10);
        func_020aa758(sp20, arg0 + 0x30);
        func_02002008(spC, 1);
        func_020a7f1c(&data_021ec7a8, sp20, 5, 2, spC, 0);
        func_020aa800(sp20);
        func_02002008(sp8, 3);
        func_020a1694(arg0 + 0x28, arg4, sp8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222eeb0));
    }
}
