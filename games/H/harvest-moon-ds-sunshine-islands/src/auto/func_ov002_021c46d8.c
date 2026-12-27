#include "m2c.h"

s32 func_ov002_021b8a14();                          /* extern */
s32 func_ov002_021b8a54();                          /* extern */
s32 func_ov002_021c46b8();           /* extern */
M2C_UNK func_ov002_021c7e24();     /* extern */
M2C_UNK func_ov002_021c7fe8();               /* extern */

void func_ov002_021c46d8(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_ov002_021b8a14();
    if (func_ov002_021b8a54() == 1) {
        func_ov002_021c7e24(temp_r4, arg2, func_ov002_021c46b8(arg0, arg1));
        return;
    }
    func_ov002_021c7fe8(temp_r4, M2C_FIELD(arg1, s8 *, 0x13));
}
