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
M2C_UNK func_020a76a8();        /* extern */
M2C_UNK func_020adc10();        /* extern */
s32 func_ov082_022235dc();               /* extern */
M2C_UNK func_ov082_02223fb0();        /* extern */
M2C_UNK func_ov082_0222788c();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02228530;
extern M2C_UNK data_ov082_02228548;
extern M2C_UNK data_ov082_02228568;
extern M2C_UNK data_ov082_02228588;
extern M2C_UNK data_ov082_022285a8;

void func_ov082_02227714(void *arg0) {
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r6;

    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov082_022285a8));
    func_020a75c0(&data_021ec67c, sp4C);
    func_02002a58(sp4C);
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov082_02228588));
    func_020adc10(&data_021ec67c, sp44);
    func_02002a58(sp44);
    if (M2C_FIELD(arg0, u8 *, 0xC8) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 1) {
        func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov082_02228568));
        func_ov082_0222788c(arg0 + 0xCC, sp3C);
        func_02002a58(sp3C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x8E8) == 1) {
        var_r4 = 0;
        do {
            func_ov082_02223fb0(sp34, func_ov082_022235dc(arg0 + 0x400, var_r4));
            sp0    = 0;
            var_r6 = 0;
            if (func_020a74d8(sp34) != 0) {
                func_ov082_02223fb0(sp2C, func_ov082_022235dc(arg0 + 0x400, var_r4));
                sp0 = 1;
                if (func_020a6f30(sp2C) != 0) {
                    var_r6 = 1;
                }
            }
            if (sp0 != 0) {
                func_02016c74(sp2C);
            }
            func_02016c74(sp34);
            if (var_r6 != 0) {
                func_ov082_02223fb0(sp24, func_ov082_022235dc(arg0 + 0x400, var_r4));
                func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov082_02228548));
                func_020a75c0(sp24, sp1C);
                func_02002a58(sp1C);
                func_02016c74(sp24);
            }
            func_ov082_02223fb0(sp14, func_ov082_022235dc(arg0 + 0x400, var_r4));
            temp_r6 = func_020a74d8(sp14);
            func_02016c74(sp14);
            if (temp_r6 != 0) {
                func_ov082_02223fb0(spC, func_ov082_022235dc(arg0 + 0x400, var_r4));
                func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov082_02228530));
                func_020a76a8(spC, sp4);
                func_02002a58(sp4);
                func_02016c74(spC);
            }
            var_r4 += 1;
        } while (var_r4 < 4);
    }
}
