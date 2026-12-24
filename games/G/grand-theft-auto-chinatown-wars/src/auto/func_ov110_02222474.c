/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7c58();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov110_022243c0;
extern M2C_UNK data_ov110_02224508;

void func_ov110_02222474(void *arg0) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    var_r4 = 0;
    if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
        func_020b7c58(spC, arg0 + 0x2C);
        func_02001970(sp8, 0x800);
        if (func_020a15a0(spC, sp8) != 0) {
            var_r4 = 1;
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x34) != 0) && (var_r4 == 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov110_02224508));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov110_022243c0));
}
