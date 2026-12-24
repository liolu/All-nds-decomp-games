/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a2334();                   /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02161f28;
extern M2C_UNK data_021ebfe2;

void func_020b1e58(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a2334(func_020a1988(0), 1, 0) != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_02161f28));
        func_020b61e8(&data_021ebfe2, 1, spC);
        func_02002a58(spC);
    }
    func_02002008(sp0, 0x28);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0x28);
    func_02001c34(sp14, sp8, sp4, sp0);
    func_020a6e68(sp20, arg0 + 0x1C, sp14);
    func_020a6d30(arg0 + 0x1C, sp20, 0, 0);
}
