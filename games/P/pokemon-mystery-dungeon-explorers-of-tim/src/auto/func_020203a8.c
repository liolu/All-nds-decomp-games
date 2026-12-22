#include "m2c.h"

extern M2C_UNK data_022a3010;

s32 func_020203a8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_022a3010 + (arg0 * 0xE4)));
}
