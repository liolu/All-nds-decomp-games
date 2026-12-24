/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
s32 func_ov024_02222688();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_02226490;
extern M2C_UNK data_ov024_02226498;

void func_ov024_02224978(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov024_02222688() != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov024_02226498));
        func_020a75c0(arg0 + 0x1C, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226490));
        func_02001970(sp8, 0x50000);
        func_020a7600(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
}
