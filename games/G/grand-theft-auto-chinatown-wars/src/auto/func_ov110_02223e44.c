/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a6f4c();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020adc10();        /* extern */
s32 func_ov110_02222c88();                    /* extern */
M2C_UNK func_ov110_02222cbc();     /* extern */
M2C_UNK func_ov110_02223f9c();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov110_02224330;
extern M2C_UNK data_ov110_02224348;
extern M2C_UNK data_ov110_022243d8;
extern M2C_UNK data_ov110_022243e0;
extern M2C_UNK data_ov110_022243e8;
extern M2C_UNK data_ov110_022243f0;
extern M2C_UNK data_ov110_022243f8;
extern M2C_UNK data_ov110_02224408;

void func_ov110_02223e44(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov110_02224408));
    func_020a75c0(&data_021ec67c, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov110_02224348));
    func_020adc10(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov110_022243f8));
    func_ov110_02223f9c(arg0 + 0x94, sp28);
    func_02002a58(sp28);
    if (func_ov110_02222c88(arg0 + 0x168) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov110_022243f0));
        func_ov110_02222cbc(arg0 + 0x168, sp20);
        func_02002a58(sp20);
    }
    if (func_020a74d8(arg0 + 0x80) != 0) {
        if (func_020a6f4c(arg0 + 0x80) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x21) != 0) {
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov110_022243e8));
                func_020a76a8(arg0 + 0x80, sp18);
                func_02002a58(sp18);
            } else {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov110_022243e0));
                func_020a76a8(arg0 + 0x80, sp10);
                func_02002a58(sp10);
            }
        }
        if (func_020a6f30(arg0 + 0x80) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x21) != 0) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov110_022243d8));
                func_020a75c0(arg0 + 0x80, sp8);
                func_02002a58(sp8);
                return;
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov110_02224330));
            func_020a75c0(arg0 + 0x80, sp0);
            func_02002a58(sp0);
        }
    }
}
