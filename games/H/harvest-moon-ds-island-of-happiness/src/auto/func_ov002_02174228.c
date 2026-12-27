#include "m2c.h"

M2C_UNK func_ov002_02173a48();                      /* extern */

void func_ov002_02174228(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    func_ov002_02173a48();
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
