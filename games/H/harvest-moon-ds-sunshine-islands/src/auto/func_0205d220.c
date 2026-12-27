#include "m2c.h"

M2C_UNK func_0202918c();                            /* extern */
M2C_UNK func_02029e24();                            /* extern */

void func_0205d220(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_02029e24();
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_0202918c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    func_0202918c();
}
