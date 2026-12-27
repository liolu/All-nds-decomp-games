/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201a3e8();                         /* extern */
s32 func_0201a8a4();               /* extern */

s32 func_ov002_0225b4b0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_0201a3e8(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    }
    if (func_0201a8a4(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return 1;
}
