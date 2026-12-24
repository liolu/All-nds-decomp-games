/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a76a8();        /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020ace18();           /* extern */
extern M2C_UNK data_ov091_02227570;
extern M2C_UNK data_ov091_02227578;
extern M2C_UNK data_ov091_02227580;
extern M2C_UNK data_ov091_02227588;
extern M2C_UNK data_ov091_02227590;
extern M2C_UNK data_ov091_02227598;

void func_ov091_02226888(void *arg0) {
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov091_02227598));
            func_020ace18(arg0 + 0x4C, sp48);
            func_02002a58(sp48);
        }
        if (func_020a6f30(arg0 + 0x4C) != 0) {
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov091_02227590));
            func_020a75c0(arg0 + 0x4C, sp40);
            func_02002a58(sp40);
            func_020abcc4(sp38, arg0 + 0x4C);
            temp_r5 = func_020a74d8(sp38);
            func_02016c74(sp38);
            if (temp_r5 != 0) {
                func_020abcc4(sp30, arg0 + 0x4C);
                func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov091_02227588));
                func_020a76a8(sp30, sp28);
                func_02002a58(sp28);
                func_02016c74(sp30);
            }
        }
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov091_02227580));
            func_020ace18(arg0 + 0x54, sp20);
            func_02002a58(sp20);
        }
        if (func_020a6f30(arg0 + 0x54) != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov091_02227578));
            func_020a75c0(arg0 + 0x54, sp18);
            func_02002a58(sp18);
            func_020abcc4(sp10, arg0 + 0x54);
            temp_r5_2 = func_020a74d8(sp10);
            func_02016c74(sp10);
            if (temp_r5_2 != 0) {
                func_020abcc4(sp8, arg0 + 0x54);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov091_02227570));
                func_020a76a8(sp8, sp0);
                func_02002a58(sp0);
                func_02016c74(sp8);
            }
        }
    }
}
