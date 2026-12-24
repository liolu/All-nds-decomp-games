#include "m2c.h"

extern M2C_UNK data_020ec25c;

s32 func_0206513c(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0xC) + *((M2C_UNK *) ((s8 *) &data_020ec25c + (arg0 * 4)))), s32 *, 8);
}
