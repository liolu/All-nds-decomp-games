#include "m2c.h"

extern M2C_UNK data_0211e0c0;

void *func_0202bd8c(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 0x100)) {
        return NULL;
    }
    return (M2C_UNK *) ((s8 *) &data_0211e0c0 + (arg0 * 0x10));
}
