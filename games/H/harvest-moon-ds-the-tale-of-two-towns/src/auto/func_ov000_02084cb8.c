/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02082fc8();                          /* extern */
s32 func_ov000_02082ff8();                       /* extern */
extern s32 data_ov000_0208ed48;

s32 func_ov000_02084cb8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov000_02082ff8(arg0 + 0xA);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD((data_ov000_0208ed48 + ((temp_r0 - 1) * 4)), s32 *, 0xAA0) = func_ov000_02082fc8();
    return 1;
}
