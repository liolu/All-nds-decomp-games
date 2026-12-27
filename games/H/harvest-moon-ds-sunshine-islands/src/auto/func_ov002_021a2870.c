#include "m2c.h"

s32 func_ov002_021a288c();                          /* extern */
s32 func_ov002_021a289c();                          /* extern */

s32 func_ov002_021a2870(void) {
    s32 temp_r4;

    temp_r4 = func_ov002_021a288c();
    return temp_r4 + func_ov002_021a289c() + 1;
}
