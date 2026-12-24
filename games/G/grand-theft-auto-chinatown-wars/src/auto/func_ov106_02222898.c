/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020ac7d0();               /* extern */
extern M2C_UNK data_ov106_02226528;

void func_ov106_02222898(void *arg0) {
    s32 sp0[2];

    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226528));
    func_020a77b0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
