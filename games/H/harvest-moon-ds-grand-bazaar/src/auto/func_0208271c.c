#include "m2c.h"

extern M2C_UNK data_0226e2c4;

void func_0208271c(s32 arg0) {
    if (arg0 != -1) {
        *((M2C_UNK *) ((s8 *) &data_0226e2c4 + (arg0 * 4))) = 1;
    }
}
