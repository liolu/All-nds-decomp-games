#include "m2c.h"

M2C_UNK func_020099a0(M2C_UNK *);

extern M2C_UNK data_0203a39a;

void func_0200987c(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020099a0(&data_0203a39a);
}
