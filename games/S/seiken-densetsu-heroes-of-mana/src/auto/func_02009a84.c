#include "m2c.h"

M2C_UNK func_02009b6c(M2C_UNK *);
extern M2C_UNK data_0203a39c;

void func_02009a84(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02009b6c(&data_0203a39c);
}
