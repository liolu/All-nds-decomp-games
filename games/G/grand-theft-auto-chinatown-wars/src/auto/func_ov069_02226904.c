/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov069_02225228();     /* extern */
M2C_UNK func_ov069_02226a88();     /* extern */
M2C_UNK func_ov069_02226a98();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227660;
extern M2C_UNK data_ov069_022277d8;
extern M2C_UNK data_ov069_022277e0;
extern M2C_UNK data_ov069_02227830;
extern M2C_UNK data_ov069_02227cd8;

void func_ov069_02226904(void *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6_2;
    s32 var_r4_2;

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov069_02227830));
        func_020a75c0(&data_021ec67c, sp40);
        func_02002a58(sp40);
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov069_02227660));
        func_020adc10(&data_021ec67c, sp38);
        func_02002a58(sp38);
    }
    if ((func_020a74d8(arg0 + 0x924) != 0) && (func_020a6f30(arg0 + 0x924) != 0)) {
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov069_02227cd8));
        func_020a75c0(arg0 + 0x924, sp30);
        func_02002a58(sp30);
    }
    func_ov069_02225228(sp28, arg0 + 0x1B4);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp28) != 0) {
        func_ov069_02225228(sp20, arg0 + 0x1B4);
        var_r6 = 1;
        if (func_020a6f30(sp20) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp20);
    }
    func_02016c74(sp28);
    if (var_r4 != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov069_022277e0));
        func_ov069_02226a88(arg0 + 0x1B4, sp18);
        func_02002a58(sp18);
    }
    func_ov069_02225228(sp10, arg0 + 0x1B4);
    var_r7   = 0;
    var_r6_2 = 0;
    var_r4_2 = 0;
    if (func_020a74d8(sp10) != 0) {
        func_ov069_02225228(sp8, arg0 + 0x1B4);
        var_r7 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r4_2 = 1;
        }
    }
    if ((var_r4_2 != 0) && (M2C_FIELD(arg0, u8 *, 0x109) == 0)) {
        var_r6_2 = 1;
    }
    if (var_r7 != 0) {
        func_02016c74(sp8);
    }
    func_02016c74(sp10);
    if (var_r6_2 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_022277d8));
        func_ov069_02226a98(arg0 + 0x1B4, sp0);
        func_02002a58(sp0);
    }
}
