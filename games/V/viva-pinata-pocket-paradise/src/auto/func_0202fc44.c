/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0209baec;

void *func_0202fc44(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_0209baec + (arg0 << 5));
}
