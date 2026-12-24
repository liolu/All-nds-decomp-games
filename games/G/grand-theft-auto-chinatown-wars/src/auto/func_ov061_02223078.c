/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK *func_ov061_0222146c();          /* extern */
u8 *func_ov061_022219e4();               /* extern */
M2C_UNK func_ov061_02223178();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_022234e8;
extern M2C_UNK data_ov061_02223508;
extern M2C_UNK data_ov061_02223548;
extern M2C_UNK data_ov061_02223558;
extern M2C_UNK data_ov061_02223640;

void func_ov061_02223078(void *arg0) {
    M2C_UNK sp0;
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    void *temp_r4;
    s32 var_r5;

    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov061_02223640));
    func_020a75c0(&data_021ec67c, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov061_022234e8));
    func_020adc10(&data_021ec67c, sp1C);
    func_02002a58(sp1C);
    if (M2C_FIELD(arg0, u8 *, 0xF9) != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov061_02223548));
        func_ov061_02223178(arg0 + 0x1AC, sp14);
        func_02002a58(sp14);
    }
    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x44;
    sp0     = arg0 + 0x80;
    do {
        func_ov061_0222146c(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_ov061_0222146c(temp_r4, var_r5);
            if ((func_020a6f30() != 0) && (*func_ov061_022219e4(sp0, var_r5) == 0)) {
                func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov061_02223558));
                func_020a75c0(func_ov061_0222146c(temp_r4, var_r5), spC);
                func_02002a58(spC);
                func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov061_02223508));
                func_020a76a8(func_ov061_0222146c(temp_r4, var_r5), sp4);
                func_02002a58(sp4);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
