#include "m2c.h"

M2C_UNK resetBankForX_(M2C_UNK *);
extern M2C_UNK data_0203a39c;

void func_02009a84(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    resetBankForX_(&data_0203a39c);
}
