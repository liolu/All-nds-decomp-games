/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228ccc8();                   /* extern */
s32 func_ov003_0228d918();                    /* extern */
s32 func_ov003_0228dcdc();           /* extern */
s8 func_ov003_0228e06c();                           /* extern */

s32 func_ov003_0228deb0(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xD16) != 0) && (func_ov003_0228ccc8(2) == 1)) {
        M2C_FIELD(arg0, s8 *, 0xD11) = func_ov003_0228e06c();
        if ((s32) M2C_FIELD(arg0, s8 *, 0xD11) >= 0) {
            return 5;
        }
        M2C_FIELD(arg0, s8 *, 0xD15) = 0;
        return func_ov003_0228dcdc(arg0, 5);
    }
    if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) >= 1U) {
        return 6;
    }
    return func_ov003_0228d918(arg0);
}
