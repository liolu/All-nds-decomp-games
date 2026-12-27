#include "m2c.h"

s32 func_02065c8c();                                /* extern */
M2C_UNK func_ov002_02173320(); /* extern */

void func_02065ae4(void *arg0) {
    if (func_02065c8c() != 0) {
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
        return;
    }
    func_ov002_02173320(arg0 + 0xB4, 0, 0);
}
