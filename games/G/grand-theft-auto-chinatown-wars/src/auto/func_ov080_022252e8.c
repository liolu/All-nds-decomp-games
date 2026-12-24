/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020ac094();              /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7be4();                       /* extern */
M2C_UNK func_ov080_02221ca4();                      /* extern */
M2C_UNK func_ov080_02221cc4();              /* extern */
M2C_UNK func_ov080_0222403c();     /* extern */
M2C_UNK func_ov080_02224ac8();                /* extern */
M2C_UNK func_ov080_02225444();        /* extern */
M2C_UNK func_ov080_02225460();                /* extern */
M2C_UNK func_ov080_02225730();                /* extern */
M2C_UNK func_ov080_02225748();             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02229190;

void func_ov080_022252e8(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020ac094(&data_021ec67c, 4);
    func_ov080_02221cc4(arg0 + 0x1C, 1);
    func_ov080_02221ca4();
    func_ov080_0222403c(sp28, arg0 + 0xD8);
    func_ov080_02225444(arg0 + 0x96C, sp28);
    func_02016c74(sp28);
    func_ov080_02225460(arg0);
    func_ov080_02224ac8(arg0);
    func_ov080_02225730(arg0 + 0x10C);
    func_ov080_0222403c(sp20, arg0 + 0xD8);
    func_020a6b2c(sp18, sp20);
    func_020a7e60(sp3C, &data_021ec7a8, sp18, 4, 1);
    func_020aa8d0(arg0 + 0x100, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(sp18);
    func_02016c74(sp20);
    func_020aa758(sp30, arg0 + 0x100);
    func_ov080_02225748(sp30);
    func_020aa800(sp30);
    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xF0, 0, 0, 1, 1);
    func_ov080_0222403c(sp10, arg0 + 0xD8);
    M2C_FIELD(arg0, s32 *, 0x720) = (s32) (func_020b7be4(sp10) - 0x1E);
    func_02016c74(sp10);
    func_020aab70(arg0 + 0x71C, 8, 8, 0xD, 0xC, M2C_FIELD(arg0, s32 *, 0x720), 0x4CE);
    M2C_FIELD(arg0, s8 *, 0xCC)  = 1;
    M2C_FIELD(arg0, s8 *, 0x724) = 1;
    M2C_FIELD(arg0, s8 *, 0x72C) = 1;
    M2C_FIELD(arg0, s8 *, 0x9C4) = 1;
    M2C_FIELD(arg0, s8 *, 0x72D) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD)  = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229190));
}
