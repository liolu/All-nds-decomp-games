#include "m2c.h"

M2C_UNK func_ov002_021bdeac();              /* extern */
M2C_UNK func_ov002_021bdf48();                      /* extern */

void func_ov002_021bec4c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_ov002_021bdf48();
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_021bdeac(arg1, M2C_FIELD(arg0, s32 *, 0x30));
}
