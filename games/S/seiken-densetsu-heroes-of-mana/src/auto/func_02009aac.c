#include "m2c.h"

M2C_UNK func_02009b6c(M2C_UNK *);

extern M2C_UNK data_0203a39a;

void func_02009aac(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02009b6c(&data_0203a39a);
}
