#include "m2c.h"

s32 func_ov002_02171358();         /* extern */
M2C_UNK func_ov002_02172558(); /* extern */
s32 func_ov002_021742d8();                          /* extern */

void func_ov002_02174300(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_ov002_02172558(M2C_FIELD(arg0, s32 *, 4) + 0x70, 4, func_ov002_02171358(temp_r4, func_ov002_021742d8(), 1), 0x1E, 0);
}
