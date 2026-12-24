/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov020_0222119c();                          /* extern */
M2C_UNK func_ov020_02221280();                /* extern */
M2C_UNK func_ov020_022215d0();     /* extern */
s32 func_ov020_022215f8();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov020_02227410;
extern M2C_UNK data_ov020_02227580;

void func_ov020_0222131c(void *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x1C) = 2;
    func_ov020_022215d0(sp1C, arg0);
    func_020b439c(&data_021ebfe8, 0x1B3, 0x7F, 0x32, sp1C, 0, 1);
    M2C_FIELD(arg0, s8 *, 0x64)  = 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = func_ov020_0222119c();
    func_ov020_02221280(arg0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov020_02227580));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x2C), sp14);
    func_02002a58(sp14);
    temp_r4 = func_ov020_022215f8(arg0) - 0x1E;
    if (temp_r4 > 0x2D) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_02227410));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x2D, temp_r4), spC);
        func_02002a58(spC);
    }
}
