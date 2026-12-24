/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020acdf8();           /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ace48();           /* extern */
M2C_UNK func_020ace78();           /* extern */
M2C_UNK func_020b8bb8();        /* extern */
M2C_UNK func_ov099_02223394();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_022283f0;
extern M2C_UNK data_ov099_022283f8;
extern M2C_UNK data_ov099_02228400;
extern M2C_UNK data_ov099_02228408;
extern M2C_UNK data_ov099_02228410;
extern M2C_UNK data_ov099_02228418;
extern M2C_UNK data_ov099_02228420;
extern M2C_UNK data_ov099_02228428;

void func_ov099_022235d4(void *arg0) {
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020abcc4(sp4C, &data_021ec67c);
        temp_r5 = func_020a74d8(sp4C);
        func_02016c74(sp4C);
        if (temp_r5 != 0) {
            func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov099_02228428));
            func_020ace18(&data_021ec67c, sp44);
            func_02002a58(sp44);
            func_020abcc4(sp3C, &data_021ec67c);
            func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov099_02228420));
            func_020b8bb8(sp3C, sp34);
            func_02002a58(sp34);
            func_02016c74(sp3C);
        }
    }
    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov099_02228418));
        func_020a77b0(arg0 + 0x34, sp2C);
        func_02002a58(sp2C);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov099_02228410));
        func_020a75c0(arg0 + 0x34, sp24);
        func_02002a58(sp24);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov099_02228408));
        func_020ace48(arg0 + 0x34, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov099_02228400));
        func_020acdf8(arg0 + 0x34, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov099_022283f8));
        func_020ace78(arg0 + 0x34, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022283f0));
        func_02001970(sp8, 0x7000);
        func_020a7600(arg0 + 0x34, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
        func_ov099_02223394(arg0);
    }
}
