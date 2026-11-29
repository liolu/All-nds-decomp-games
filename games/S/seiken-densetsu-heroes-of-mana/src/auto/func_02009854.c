#include "m2c.h"

M2C_UNK func_020099a0(M2C_UNK *);
extern M2C_UNK data_0203a39c;

void func_02009854(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020099a0(&data_0203a39c);
}
