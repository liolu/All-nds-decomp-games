/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_ov089_022220a8(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov089_0222a158;

void func_ov089_02222494(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a74d8(arg0 + 0x34) != 0)) {
        func_020a6cf8(sp24, arg0 + 0x1C);
        func_020a6cf8(sp18, arg0 + 0x34);
        func_ov089_022220a8(sp14, sp24, sp18);
        func_02001970(sp10, 0x8000);
        if (func_020a15a0(sp14, sp10) != 0) {
            func_020b7d30(arg0 + 0x1C, func_020b780c(0x14));
        } else {
            func_02001970(spC, 0xC000);
            if (func_020a15a0(sp14, spC) != 0) {
                func_020b7d30(arg0 + 0x1C, func_020b780c(0x28));
            } else {
                func_02001970(sp8, 0x10000);
                if (func_020a15a0(sp14, sp8) != 0) {
                    func_020b7d30(arg0 + 0x1C, func_020b780c(0x32));
                } else {
                    func_020b7d30(arg0 + 0x1C, func_020b780c(0x50));
                }
            }
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a158));
        func_020b61e8(&data_021ebfe2, 9, sp0);
        func_02002a58(sp0);
    }
}
