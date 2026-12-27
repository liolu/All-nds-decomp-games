#include "m2c.h"

s32 func_020358ec();                /* extern */
s32 func_ov002_02171298();                       /* extern */
M2C_UNK func_ov002_02171a04(); /* extern */
M2C_UNK func_ov002_02172558(); /* extern */

void func_ov002_02173d24(void *arg0) {
    s32 temp_r4;

    func_ov002_02171a04(M2C_FIELD(arg0, s32 *, 4), 0x23, 1);
    temp_r4 = func_020358ec(2, 3) * 0x1E;
    func_ov002_02172558(M2C_FIELD(arg0, s32 *, 4) + 0x70, 5, func_ov002_02171298(M2C_FIELD(arg0, s32 *, 4)), temp_r4, 0);
}
