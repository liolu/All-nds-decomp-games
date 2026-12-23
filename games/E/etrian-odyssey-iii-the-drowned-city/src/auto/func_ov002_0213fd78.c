/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_ov002_021446b8;

s32 func_ov002_0213fd78(void *arg0) {
    s32 temp_r0;

    temp_r0                       = func_0202e130(&data_ov002_021446b8);
    M2C_FIELD(arg0, s32 *, 0x210) = temp_r0;
    if (temp_r0 != 0) {
        return 1;
    }
    return 0;
}
