#include "m2c.h"

M2C_UNK func_ov002_021ac964();              /* extern */

void func_ov002_021acec0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_ov002_021ac964(arg1, M2C_FIELD(arg0, s32 *, 0x28));
}
