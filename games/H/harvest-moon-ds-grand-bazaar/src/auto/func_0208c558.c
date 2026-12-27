#include "m2c.h"

extern M2C_UNK data_02271d70;
extern M2C_UNK data_02271e34;

void func_0208c558(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_02271e34 + (M2C_FIELD(&data_02271d70, s32 *, 0xE8) * 4))) = arg0;
}
