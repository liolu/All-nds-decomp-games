#include "m2c.h"

extern M2C_UNK data_022a30bc;

void func_02020378(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_022a30bc + (arg0 * 0xE4))) = arg1;
}
