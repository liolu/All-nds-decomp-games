#include "m2c.h"

s32 func_ov002_021718d8();         /* extern */
s32 func_ov002_02172a08();                       /* extern */
s32 func_ov002_021742d8();                          /* extern */
M2C_UNK func_ov002_02174300();                /* extern */
M2C_UNK func_ov002_02178220();       /* extern */

void func_ov002_021782a0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (func_ov002_021718d8(temp_r4, func_ov002_021742d8(), 2) != 0) {
        func_ov002_02178220(arg0, 1);
        return;
    }
    if (func_ov002_02172a08(M2C_FIELD(arg0, s32 *, 4) + 0x70) == 0) {
        return;
    }
    func_ov002_02174300(arg0);
}
