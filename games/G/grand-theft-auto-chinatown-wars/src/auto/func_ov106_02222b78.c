/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();           /* extern */
extern M2C_UNK data_ov106_02226338;

void func_ov106_02222b78(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x3C) = 7;
    func_020ac2f0(arg0 + 0x1C, 0);
    func_020b400c(spC, arg0 + 0x24);
    func_020ac968(arg0 + 0x1C, spC, 0x10D00000);
    func_020a2660(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226338));
    func_02002008(sp8, 0xF);
    func_020a7600(arg0 + 0x1C, arg0 + 0x24, sp8, sp0);
    func_02002a58(sp0);
}
