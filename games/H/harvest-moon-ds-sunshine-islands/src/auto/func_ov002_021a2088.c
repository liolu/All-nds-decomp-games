#include "m2c.h"

s32 func_ov002_021a20b4();                       /* extern */
s32 func_ov002_021a20d4();                       /* extern */

s32 func_ov002_021a2088(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r4 = func_ov002_021a20b4(temp_r5);
    return temp_r4 - func_ov002_021a20d4(temp_r5);
}
