#include "m2c.h"

M2C_UNK func_ov002_021a9768();                   /* extern */

void func_ov002_021a9d48(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_ov002_021a9768(arg1);
}
