/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov057_0222a698;

void func_ov057_02226154(void *arg0) {
    s32 sp0[2];
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x35C) = (s32) (M2C_FIELD(arg0, s32 *, 0x35C) + 1);
    temp_r4                       = (M2C_FIELD(arg0, s32 *, 0x35C) * 0x5A) + 0x3C;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a698));
    func_020b61e8(&data_021ebfe2, temp_r4, sp0);
    func_02002a58(sp0);
}
