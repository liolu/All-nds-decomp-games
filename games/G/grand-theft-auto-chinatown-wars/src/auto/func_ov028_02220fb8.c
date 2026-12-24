/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2158(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov028_022213e8;

void func_ov028_02220fb8(void *arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 5;
    func_020a2a3c(spC, 0, 0);
    func_020a2158(func_020a1988(0), 1, spC, 1, 0);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov028_022213e8));
    func_020b61e8(&data_021ebfe2, 0xA, sp4);
    func_02002a58(sp4);
}
