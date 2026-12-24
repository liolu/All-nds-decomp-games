/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_ov066_02227840;
extern M2C_UNK data_021ebfe2;

void func_ov066_02224828(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227840));
    func_020b61e8(&data_021ebfe2, 0x3c, sp0);
    func_02002a58(sp0);
}
