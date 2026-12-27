#include "m2c.h"

M2C_UNK func_ov002_0219d99c();           /* extern */

void func_ov002_0219d620(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    func_ov002_0219d99c(arg0, 0x3FD);
}
