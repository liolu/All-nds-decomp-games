/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov000_0208ed3c;

s32 func_ov000_02082fc8(s32 arg0) {
    if (M2C_FIELD(data_ov000_0208ed3c, u16 *, 2) & (1 << arg0)) {
        return ((arg0 - 1) * 0x1E) + (s32) (data_ov000_0208ed3c + 0xE);
    }
    return 0;
}
