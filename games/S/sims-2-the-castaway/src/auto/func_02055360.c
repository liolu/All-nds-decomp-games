#include "m2c.h"

s32 func_020a1f24(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020d6224;

s32 func_02055360(void) {
    return (func_020a1f24(&data_020d6224) & 7) + 2;
}
