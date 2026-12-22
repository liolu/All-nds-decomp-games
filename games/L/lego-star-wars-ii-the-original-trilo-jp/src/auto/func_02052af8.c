/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_02102034;

s32 func_02052af8(void *arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_02102034 + (M2C_FIELD(arg0, s32 *, 0) << 5))) & (0x100 << M2C_FIELD(arg0, s32 *, 4))) {
        return 1;
    }
    return 0;
}
