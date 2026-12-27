#include "m2c.h"

M2C_UNK func_ov002_021c51fc();                   /* extern */

void func_ov002_021c5788(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_021c51fc(arg1);
}
