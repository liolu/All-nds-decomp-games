/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208edf4();                           /* extern */
s32 func_02098c84();                             /* extern */

s32 func_0209eb54(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02098c84(arg0 + 0x11C);
    if (temp_r0 != 0) {
        if (((u32) M2C_FIELD(M2C_FIELD(func_0208edf4(), void **, 0x3C), u32 *, 0xC) >> 0x1C) == 0) {
            return (s32) (M2C_FIELD(func_0208edf4(temp_r0), s32 *, 0x10) << 0x1C) >> 0x1C;
        }
        return (s32) ((u32) M2C_FIELD(M2C_FIELD(func_0208edf4(temp_r0), void **, 0x3C), u32 *, 0xC) >> 0x1C);
    }
    return 0;
}
