#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */

void func_ov000_01ffc170(void *arg0) {
    func_02004f60(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
