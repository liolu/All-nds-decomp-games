#include "m2c.h"

s32 func_020d6ce0();                                /* extern */
extern M2C_UNK data_02141948;

s32 func_020d2e88(void) {
    return *((M2C_UNK *) ((s8 *) &data_02141948 + (func_020d6ce0() * 4)));
}
