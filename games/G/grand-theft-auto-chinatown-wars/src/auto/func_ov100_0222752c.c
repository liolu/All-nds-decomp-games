/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov100_022259dc();        /* extern */
M2C_UNK func_ov100_02227570(); /* extern */
extern M2C_UNK data_ov100_02228c30;

void func_ov100_0222752c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov100_02228c30));
    func_ov100_022259dc(sp0, arg0 + 0x8B0);
    func_ov100_02227570(arg0 + 0x834, sp8, sp0);
    func_020b01b8(sp0);
    func_02002a58(sp8);
}
