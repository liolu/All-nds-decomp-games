#include "m2c.h"

M2C_UNK func_ov002_021aab9c();                   /* extern */
M2C_UNK func_ov002_021ab1dc();                      /* extern */
M2C_UNK func_ov002_021b1278();          /* extern */

void func_ov002_021b5db4(void *arg0, M2C_UNK arg1) {
    func_ov002_021ab1dc();
    func_ov002_021b1278(M2C_FIELD(arg0, s32 *, 0x2C), arg1);
    func_ov002_021aab9c(M2C_FIELD(arg0, s32 *, 0x30));
}
