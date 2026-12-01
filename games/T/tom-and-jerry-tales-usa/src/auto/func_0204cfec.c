#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK data_021b0394;

void func_0204cfec(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    disableBankForX_(&data_021b0394);
}
