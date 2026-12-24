/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ec814;

void *func_020b67b0(void *arg0) {
    return (M2C_UNK *) ((s8 *) &data_021ec814 + (0xC * M2C_FIELD(arg0, u8 *, 8)));
}
