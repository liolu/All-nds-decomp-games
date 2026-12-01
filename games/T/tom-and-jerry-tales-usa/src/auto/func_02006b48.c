#include "m2c.h"

M2C_UNK func_020069dc(M2C_UNK, s32);
M2C_UNK func_02006ae0(M2C_UNK);
extern M2C_UNK data_0206e6b4;
extern s32 data_0206e9f4;

void func_02006b48(void) {
    M2C_FIELD(&data_0206e6b4, s16 *, 0x90) = 0x5A;
    func_02006ae0(1);
    func_02006ae0(2);
    func_020069dc(2, data_0206e9f4 + 0xA0);
}
