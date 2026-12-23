/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208edf4();                           /* extern */

s32 func_0209eb90(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        if (((u32) M2C_FIELD(M2C_FIELD(func_0208edf4(arg1), void **, 0x3C), u32 *, 0xC) >> 0x1C) == 0) {
            return (s32) (M2C_FIELD(func_0208edf4(arg1), s32 *, 0x10) << 0x1C) >> 0x1C;
        }
        return (s32) ((u32) M2C_FIELD(M2C_FIELD(func_0208edf4(arg1), void **, 0x3C), u32 *, 0xC) >> 0x1C);
    }
    return 0;
}
