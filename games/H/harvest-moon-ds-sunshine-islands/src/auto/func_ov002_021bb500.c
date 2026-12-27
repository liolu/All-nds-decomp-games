#include "m2c.h"

M2C_UNK func_ov002_021a6964();                      /* extern */
M2C_UNK func_ov002_021b86a8();       /* extern */

void func_ov002_021bb500(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_ov002_021a6964();
    }
    func_ov002_021b86a8(arg0, arg1);
}
