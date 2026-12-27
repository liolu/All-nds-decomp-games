#include "m2c.h"

M2C_UNK func_ov002_02176050();                      /* extern */

void func_ov002_02176038(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    if (arg1 != 0) {
        return;
    }
    func_ov002_02176050();
}
