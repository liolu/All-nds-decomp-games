#include "m2c.h"

extern M2C_UNK data_020ecf80;

void *func_02042fe4(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020ecf80 + (arg0 * 8));
}
