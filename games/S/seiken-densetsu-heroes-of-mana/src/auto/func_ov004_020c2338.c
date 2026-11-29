#include "m2c.h"

s32 null(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020be750();                      /* extern */

void func_ov004_020c2338(void *arg0, M2C_UNK arg1) {
    func_ov004_020be750();
    M2C_FIELD(arg0, s32 *, 0x10) = null(arg1);
}
