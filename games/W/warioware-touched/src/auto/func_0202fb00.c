/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02121490;

s32 func_0202fb00(void) {
    if (M2C_FIELD(&data_02121490, s32 *, 8) & 1) {
        return 1;
    }
    return 0;
}
