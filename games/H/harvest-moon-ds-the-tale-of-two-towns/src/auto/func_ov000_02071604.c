/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov000_0208ec4c;

s32 func_ov000_02071604(s32 arg0) {
    if (arg0 & ((u32) M2C_FIELD(&data_ov000_0208ec4c, u32 *, 8) >> 4)) {
        return 1;
    }
    return 0;
}
