#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_ov010_02202040;
extern M2C_UNK data_ov010_022021a0;
extern M2C_UNK data_ov010_022021b8;
extern M2C_UNK data_ov010_022021d0;
extern M2C_UNK data_ov010_022021e8;

void func_ov010_021fd214(void *arg0) {
    s32 sp8[68];
    s16 temp_r0;

    func_01ff9878(sp8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_01ff9880(sp8, &data_ov010_022021a0, &data_ov010_022021b8);
            func_02082f9c(&data_020fe578, 6, 0xA, M2C_FIELD(&data_ov010_02202040, s32 *, 0x54), 0, sp8);
            func_020834fc(&data_020fe578, 6, 0xA, -1, -1);
            func_02082f9c(&data_020fe578, 6, 0xB, M2C_FIELD(&data_ov010_02202040, s32 *, 0x58), 0, sp8);
            func_020834fc(&data_020fe578, 6, 0xB, -1, -1);
            break;
        case 1:
            func_01ff9880(sp8, &data_ov010_022021d0, &data_ov010_022021e8);
            func_02082f9c(&data_020fe578, 6, 0xA, M2C_FIELD(&data_ov010_02202040, s32 *, 0x54), 0, sp8);
            func_020834fc(&data_020fe578, 6, 0xA, -1, -1);
            func_02082f9c(&data_020fe578, 6, 0xB, M2C_FIELD(&data_ov010_02202040, s32 *, 0x58), 0, sp8);
            func_020834fc(&data_020fe578, 6, 0xB, -1, -1);
            break;
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
