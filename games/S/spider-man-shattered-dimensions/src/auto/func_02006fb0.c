/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213c3f8;

void *func_02006fb0(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_0213c3f8 + (0x38 * arg0));
}
