#include "m2c.h"

M2C_UNK func_02022864();                            /* extern */

void func_0207ea74(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_02022864();
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
