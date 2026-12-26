#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK data_0203a394;

void func_02009930(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    disableBankForX_(&data_0203a394);
}
