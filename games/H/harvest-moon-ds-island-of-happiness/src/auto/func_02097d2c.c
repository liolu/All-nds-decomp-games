#include "m2c.h"

M2C_UNK func_02069354();                /* extern */
M2C_UNK func_02097644();                         /* extern */

void func_02097d2c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    func_02097644(M2C_FIELD(arg0, s32 *, 0x18));
    func_02069354(M2C_FIELD(arg0, s32 *, 0x24), 1);
}
