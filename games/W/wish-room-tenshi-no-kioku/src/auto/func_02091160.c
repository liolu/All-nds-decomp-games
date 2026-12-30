#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */

void func_02091160(void *arg0) {
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x2D4));
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}
