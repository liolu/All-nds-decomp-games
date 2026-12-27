#include "m2c.h"

M2C_UNK func_ov002_021a6964();                      /* extern */
M2C_UNK func_ov002_021b86a8();       /* extern */
M2C_UNK func_ov002_021be780();          /* extern */

void func_ov002_021c0cb8(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_ov002_021a6964();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 != 0) {
        func_ov002_021be780(temp_r0, arg1);
    }
    func_ov002_021b86a8(arg0, arg1);
}
