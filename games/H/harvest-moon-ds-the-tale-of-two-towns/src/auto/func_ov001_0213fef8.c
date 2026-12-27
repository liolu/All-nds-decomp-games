/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0213f8dc();                       /* extern */
extern s32 data_ov001_02169f34;
extern M2C_UNK data_ov001_022503a0;

s32 func_ov001_0213fef8(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_0213f8dc(data_ov001_02169f34);
    if (temp_r0 == 0) {
        return 0;
    }
    return M2C_FIELD(&data_ov001_022503a0, s8 *, 0) *
           M2C_FIELD((temp_r0 + (M2C_FIELD(&data_ov001_022503a0, s8 *, 1) * 4)), s32 *, 0x10);
}
