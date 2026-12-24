/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020adc10();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022166d4;
extern M2C_UNK data_ov000_02216704;
extern M2C_UNK data_ov000_0221670c;
extern M2C_UNK data_ov000_02216a54;
extern M2C_UNK data_ov000_02216ad4;
extern M2C_UNK data_ov000_02216adc;
extern M2C_UNK data_ov000_02216c14;

void func_ov000_02208cc8(s32 arg0) {
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov000_02216704));
    func_02002008(sp38, 5);
    func_020a7628(&data_021ec67c, arg0 + 0x70C, sp38, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov000_0221670c));
    func_020a75c0(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_02216a54));
    func_020adc10(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x70C) != 0) && (func_020a6f30(arg0 + 0x70C) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov000_02216ad4));
        func_020a75c0(arg0 + 0x70C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov000_02216adc));
        func_020a77b0(arg0 + 0x70C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216c14));
        func_020a76a8(arg0 + 0x70C, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022166d4));
    func_020adb90(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
