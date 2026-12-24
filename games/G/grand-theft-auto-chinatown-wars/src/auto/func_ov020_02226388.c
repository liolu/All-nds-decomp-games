/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_020a2908();              /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov020_02226478();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_022273a8;
extern M2C_UNK data_ov020_02227428;
extern M2C_UNK data_ov020_02227448;
extern M2C_UNK data_ov020_02227460;
extern M2C_UNK data_ov020_02227488;

void func_ov020_02226388(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov020_02227448));
        func_020a75c0(&data_021ec67c, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov020_022273a8));
        func_020adc10(&data_021ec67c, sp18);
        func_02002a58(sp18);
        if (func_020a28f8(arg0 + 0x780) != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov020_02227428));
            func_020a2908(arg0 + 0x780, sp10);
            func_02002a58(sp10);
        }
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov020_02227460));
    func_ov020_02226478(arg0 + 0x724, sp8);
    func_02002a58(sp8);
    if ((func_020a74d8(arg0 + 0x70C) != 0) && (func_020a6f30(arg0 + 0x70C) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_02227488));
        func_020a75c0(arg0 + 0x70C, sp0);
        func_02002a58(sp0);
    }
}
