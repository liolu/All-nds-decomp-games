/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov059_02227c30(); /* extern */
extern M2C_UNK data_ov059_022295e8;
extern M2C_UNK data_ov059_022295f0;

void func_ov059_02227bec(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_022295f0));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_022295e8));
    func_ov059_02227c30(arg0 + 0x94, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
