/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */
s16 *func_ov001_021315a4();                         /* extern */

s32 func_ov001_021315b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (arg4 != M2C_FIELD(func_ov001_021315a4(), u16 *, 4)) {
        return 0;
    }
    if ((func_02001058(arg0 - *func_ov001_021315a4()) < arg2) &&
        (func_02001058(arg1 - M2C_FIELD(func_ov001_021315a4(), s16 *, 2)) < arg3)) {
        return 1;
    }
    return 0;
}
