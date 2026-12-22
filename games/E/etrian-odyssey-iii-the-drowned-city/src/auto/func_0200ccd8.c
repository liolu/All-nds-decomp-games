/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ef9e0;

s32 func_0200ccd8(void) {
    if (!(M2C_FIELD(&data_020ef9e0, s32 *, 4) & 4)) {
        return 1;
    }
    return 0;
}
