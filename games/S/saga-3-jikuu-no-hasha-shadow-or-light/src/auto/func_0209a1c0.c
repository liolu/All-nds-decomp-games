/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208edf4();                              /* extern */

s32 func_0209a1c0(void) {
    void *temp_r0;

    temp_r0 = func_0208edf4();
    if (((s32) (M2C_FIELD(temp_r0, s32 *, 4) << 0x1A) >> 0x1A) == 4) {
        return 0;
    }
    if (((u32) (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x3C), s32 *, 0xC) << 9) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
