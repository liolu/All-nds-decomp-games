#include "m2c.h"

M2C_UNK func_ov002_020c197c();                      /* extern */
M2C_UNK func_ov002_020c1c00();                      /* extern */

void func_ov002_020c091c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x51) == 4) {
        func_ov002_020c1c00(arg0);
        return;
    }
    func_ov002_020c197c(arg0);
}
