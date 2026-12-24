/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020c19cc();              /* extern */
M2C_UNK func_ov036_02225b40(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov036_022277b8;
extern M2C_UNK data_ov036_022277c0;
extern M2C_UNK data_ov036_022277c8;
extern M2C_UNK data_ov036_022277d0;

void func_ov036_02225abc(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020af454();
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov036_022277d0));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov036_022277c8));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov036_022277c0));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov036_022277b8));
    func_ov036_02225b40(arg0 + 0x1C, sp1C, sp14, spC, sp4);
    func_02002a58(sp4);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_020c19cc(&data_021ebfe9, 0);
}
