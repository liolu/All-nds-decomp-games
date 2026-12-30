#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_ov010_02202a00;
extern M2C_UNK data_ov010_02202afc;
extern M2C_UNK data_ov010_02202b14;
extern M2C_UNK data_ov010_02202b2c;
extern M2C_UNK data_ov010_02202b44;

void func_ov010_021fdd10(void *arg0) {
    s32 sp8[68];
    s16 temp_r0;

    func_01ff9878(sp8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_01ff9880(sp8, &data_ov010_02202afc, &data_ov010_02202b14);
            func_02083cbc(&data_020fe9bc, 6, 0xA, M2C_FIELD(&data_ov010_02202a00, s32 *, 0x2c), 0, sp8);
            func_0208421c(&data_020fe9bc, 6, 0xA, -1, -1);
            func_02083cbc(&data_020fe9bc, 6, 0xB, M2C_FIELD(&data_ov010_02202a00, s32 *, 0x30), 0, sp8);
            func_0208421c(&data_020fe9bc, 6, 0xB, -1, -1);
            break;
        case 1:
            func_01ff9880(sp8, &data_ov010_02202b2c, &data_ov010_02202b44);
            func_02083cbc(&data_020fe9bc, 6, 0xA, M2C_FIELD(&data_ov010_02202a00, s32 *, 0x2c), 0, sp8);
            func_0208421c(&data_020fe9bc, 6, 0xA, -1, -1);
            func_02083cbc(&data_020fe9bc, 6, 0xB, M2C_FIELD(&data_ov010_02202a00, s32 *, 0x30), 0, sp8);
            func_0208421c(&data_020fe9bc, 6, 0xB, -1, -1);
            break;
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
