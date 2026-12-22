/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02064f00;

s32 func_020425f8(void) {
    if (M2C_FIELD(&data_02064f00, s32 *, 0x34) != 0) {
        return 1;
    }
    return 0;
}
