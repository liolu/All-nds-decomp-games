/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();                  /* extern */
M2C_UNK func_020a29e0();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov102_02228438;

void func_ov102_02221b3c(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c44(sp1C);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a6cf8(sp10, arg0 + 0x20);
        func_02001c54(sp1C, sp10);
        func_020a29e0(sp1C, arg0 + 0x1C);
        func_020a6d30(arg0 + 0x20, sp1C, 0, 0);
    }
    func_02001970(spC, 0);
    if (func_020a1590(arg0 + 0x1C, spC) != 0) {
        func_02001970(sp8, 0xC);
        func_020a29e0(arg0 + 0x1C, sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228438));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
