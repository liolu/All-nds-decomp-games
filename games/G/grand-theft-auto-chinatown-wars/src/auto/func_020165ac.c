/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158a38;

s32 func_020165ac(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02158a38 + (M2C_FIELD(arg0, s8 *, 0x20) * 4)));
}
