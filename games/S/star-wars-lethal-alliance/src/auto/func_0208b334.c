#include "m2c.h"

M2C_UNK func_02075d04();                         /* extern */

void func_0208b334(void *arg0) {
    func_02075d04(arg0 + 0xC);
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) | 8);
}
