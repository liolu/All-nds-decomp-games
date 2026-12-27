/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0213b288();                       /* extern */
s32 func_ov001_0213f8dc();                       /* extern */
extern s32 data_ov001_02169f34;
extern M2C_UNK data_ov001_022503a0;

u8 func_ov001_0213feb0(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_0213f8dc(data_ov001_02169f34);
    if ((temp_r0 != 0) && (func_ov001_0213b288(data_ov001_02169f34) > 0)) {
        return M2C_FIELD((temp_r0 + M2C_FIELD(&data_ov001_022503a0, s8 *, 1)), u8 *, 0x2C);
    }
    return 0x40U;
}
