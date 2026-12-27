/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0212360c();                        /* extern */
s32 func_ov001_02123898();                        /* extern */
extern M2C_UNK data_02052698;

u32 func_ov001_0208e0c8(void) {
    if (func_ov001_02123898(M2C_FIELD(&data_02052698, u8 *, 0x2E1)) < 0) {
        return 1U;
    }
    return (u32) (M2C_FIELD(func_ov001_0212360c(), u8 *, 1) << 0x1E) >> 0x1E;
}
