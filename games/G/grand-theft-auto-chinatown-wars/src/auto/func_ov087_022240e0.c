/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov087_0222bfa0;
extern M2C_UNK data_ov087_0222bfa8;

void func_ov087_022240e0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov087_0222bfa8));
    func_020b61e8(&data_021ebfe2, arg1, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bfa0));
    func_020b61e8(&data_021ebfe2, arg2, sp0);
    func_02002a58(sp0);
}
