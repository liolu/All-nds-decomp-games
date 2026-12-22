#include "m2c.h"

M2C_UNK func_02075be8();                /* extern */

void func_0208b2c0(void *arg0, s8 arg1) {
    func_02075be8(arg0 + 0xC, 0xFFFF, arg1);
    M2C_FIELD(arg0, s8 *, 7) = arg1;
}
