/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
s32 func_ov057_022245d8();                  /* extern */
s32 func_ov057_022245e0();                  /* extern */
extern M2C_UNK data_ov057_0222a838;
extern M2C_UNK data_ov057_0222a840;

void func_ov057_02224620(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov057_022245d8(arg0 + 0x30, 0);
    if (func_020a74d8() != 0) {
        func_ov057_022245d8(arg0 + 0x30, 0);
        if (func_020a6f30() != 0) {
            func_020ace88(func_ov057_022245d8(arg0 + 0x30, 0), 8);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a840));
            func_020a75c0(func_ov057_022245d8(arg0 + 0x30, 0), sp8);
            func_02002a58(sp8);
        }
    }
    func_ov057_022245d8(arg0 + 0x30, 1);
    if (func_020a74d8() != 0) {
        func_ov057_022245d8(arg0 + 0x30, 1);
        if (func_020a6f30() != 0) {
            func_020ace88(func_ov057_022245d8(arg0 + 0x30, 1), 8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a838));
            func_020a75c0(func_ov057_022245d8(arg0 + 0x30, 1), sp0);
            func_02002a58(sp0);
        }
    }
    func_ov057_022245d8(arg0 + 0x30, 2);
    if (func_020a74d8() != 0) {
        func_ov057_022245d8(arg0 + 0x30, 2);
        if (func_020a6f30() != 0) {
            func_020ace88(func_ov057_022245d8(arg0 + 0x30, 2), 0xA);
        }
    }
    func_ov057_022245d8(arg0 + 0x30, 3);
    if (func_020a74d8() != 0) {
        func_ov057_022245d8(arg0 + 0x30, 3);
        if (func_020a6f30() != 0) {
            func_020ace88(func_ov057_022245d8(arg0 + 0x30, 3), 0xA);
        }
    }
    func_ov057_022245e0(arg0 + 0x60, 0);
    if (func_020a74d8() != 0) {
        func_ov057_022245e0(arg0 + 0x60, 0);
        if (func_020a6f30() != 0) {
            func_020b7cc0(func_ov057_022245e0(arg0 + 0x60, 0), 0xA);
        }
    }
}
