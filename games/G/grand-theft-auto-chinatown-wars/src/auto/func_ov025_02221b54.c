/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac32c();               /* extern */
M2C_UNK func_020aced0();                            /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_ov025_02221484();                  /* extern */
s32 func_ov025_02221718();      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_022251e8;
extern M2C_UNK data_ov025_02225248;
extern M2C_UNK data_ov025_02225250;

void func_ov025_02221b54(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_r6;

    func_020af454();
    if (M2C_FIELD(&data_ov025_022251e8, s32 *, 0x70) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov025_02225250));
        func_020a75c0(arg0 + 0x1C, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov025_02225248));
        func_020a76a8(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020b400c(sp10, &data_021ec67c);
            func_020b400c(sp8, arg0 + 0x1C);
            if (func_ov025_02221718(sp10, sp8) == 1) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            func_020a2660(sp8);
            func_020a2660(sp10);
            if (var_r4 != 0) {
                func_020b884c(arg0 + 0x1C, 1, func_020b7774(0x3C, 0x5A));
            } else {
                func_020b884c(arg0 + 0x1C, 2, func_020b7774(0x3C, 0x5A));
            }
        }
    }
    var_r4_2 = 0;
    temp_r5  = arg0 + 0x34;
    do {
        var_r7 = 0;
        var_r6 = 0;
        func_ov025_02221484(temp_r5, var_r4_2);
        if (func_020a74d8() != 0) {
            func_ov025_02221484(temp_r5, var_r4_2);
            if (func_020a6f30() != 0) {
                func_020abcc4(sp0, func_ov025_02221484(temp_r5, var_r4_2));
                var_r7 = 1;
                if (func_020a74d8(sp0) != 0) {
                    var_r6 = 1;
                }
            }
        }
        if (var_r7 != 0) {
            func_02016c74(sp0);
        }
        if (var_r6 != 0) {
            func_020ac32c(func_ov025_02221484(temp_r5, var_r4_2), 0, 0);
            func_ov025_02221484(temp_r5, var_r4_2);
            func_020aced0();
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
