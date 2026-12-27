#include "m2c.h"

M2C_UNK func_ov002_02171358();     /* extern */
s32 func_ov002_021742d8();                          /* extern */

void func_ov002_02174294(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_ov002_02171358(temp_r4, func_ov002_021742d8(), 0);
}
