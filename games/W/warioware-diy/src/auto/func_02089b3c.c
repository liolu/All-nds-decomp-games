#include "m2c.h"

M2C_UNK func_020889ac();                            /* extern */
M2C_UNK func_020899d8();                      /* extern */

void func_02089b3c(void *arg0) {
    func_020889ac();
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_020899d8(arg0);
}
