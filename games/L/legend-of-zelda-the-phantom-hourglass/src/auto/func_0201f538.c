#include "m2c.h"

extern M2C_UNK data_0206054c;

void func_0201f538(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0206054c + (arg0 * 0x24))) = arg1;
}
