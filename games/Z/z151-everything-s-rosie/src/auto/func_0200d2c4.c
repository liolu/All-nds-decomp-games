/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02078b80;

s32 func_0200d2c4(void) {
    if (!(M2C_FIELD(&data_02078b80, s32 *, 4) & 4)) {
        return 1;
    }
    return 0;
}
