/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7790(); /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov056_0222a9d8();  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov056_0222b5b0;
extern M2C_UNK data_ov056_0222b6e8;
extern M2C_UNK data_ov056_0222b6f0;
extern M2C_UNK data_ov056_0222b6f8;
extern M2C_UNK data_ov056_0222b700;
extern M2C_UNK data_ov056_0222b708;
extern M2C_UNK data_ov056_0222b710;
extern M2C_UNK data_ov056_0222b720;

void func_ov056_0222a864(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x267C) != 0) {
        if (func_020a6f30(arg0 + 0x267C) != 0) {
            func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov056_0222b5b0));
            func_020a75c0(arg0 + 0x267C, sp38);
            func_02002a58(sp38);
        }
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov056_0222b720));
        func_020a76a8(arg0 + 0x267C, sp30);
        func_02002a58(sp30);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov056_0222b710));
        func_020a75c0(&data_021ec67c, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov056_0222b708));
        func_020adc10(&data_021ec67c, sp20);
        func_02002a58(sp20);
    }
    if (func_020aa570(arg0 + 0x478) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov056_0222b700));
        func_020a7770(&data_021ec67c, arg0 + 0x478, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov056_0222b6f8));
        func_020a7790(&data_021ec67c, arg0 + 0x478, sp10);
        func_02002a58(sp10);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x4BA) == 0) && (M2C_FIELD(arg0, u8 *, 0x4B7) != 0) && (func_020aa570(arg0 + 0x490) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222b6f0));
        func_020a7790(&data_021ec67c, arg0 + 0x490, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b6e8));
    func_ov056_0222a9d8(&data_ov000_02217e78, sp0);
    func_02002a58(sp0);
}
