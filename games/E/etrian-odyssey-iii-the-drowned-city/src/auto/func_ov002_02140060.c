/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203e340();                                /* extern */

u32 func_ov002_02140060(void *arg0, s32 arg1, s32 arg2) {
    return (u32) (M2C_FIELD((func_0203e340() + (((arg2 * M2C_FIELD(arg0, s32 *, 0x5C)) + arg1) * 8)), u8 *, 6) << 0x1C) >>
           0x1F;
}
