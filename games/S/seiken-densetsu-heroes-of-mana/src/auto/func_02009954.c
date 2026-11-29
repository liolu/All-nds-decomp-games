#include "m2c.h"

M2C_UNK func_020099a0(M2C_UNK *);

extern M2C_UNK data_0203a392;

void func_02009954(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020099a0(&data_0203a392);
}
