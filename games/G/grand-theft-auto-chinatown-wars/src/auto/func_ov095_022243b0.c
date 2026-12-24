/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b83e0(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov095_02228e08;
extern M2C_UNK data_ov095_02228e10;

void func_ov095_022243b0(s32 arg0) {
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020b400c(sp28, arg0 + 0x4C);
    func_02002008(sp20, 1);
    func_02002008(sp24, 2);
    func_020b83e0(arg0 + 0x1C, sp28, 1, 0, 0x20000221, sp24, sp20);
    func_020a2660(sp28);
    func_020b7d30(arg0 + 0x1C, 8);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov095_02228e10));
    func_02002008(sp1C, 0x96);
    func_020a7600(arg0 + 0x1C, arg0 + 0x4C, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228e08));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
