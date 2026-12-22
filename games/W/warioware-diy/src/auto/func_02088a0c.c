#include "m2c.h"

M2C_UNK func_020889ac();                            /* extern */

void func_02088a0c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020889ac();
}
