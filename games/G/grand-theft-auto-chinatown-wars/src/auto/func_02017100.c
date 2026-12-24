/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_0215891c;
extern M2C_UNK data_02158b34;
extern M2C_UNK data_021ebfe2;

void func_02017100(void *arg0, s32 arg1) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_02158b34);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_0215891c));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
