#include "m2c.h"

M2C_UNK func_02003124();                 /* extern */

void func_02015b14(void *arg0) {
    func_02003124(arg0, 0x1510);
    M2C_FIELD(arg0, s16 *, 0x150A) = 1;
    M2C_FIELD(arg0, s8 *, 0x150C)  = 1;
    M2C_FIELD(arg0, s16 *, 0x150A) = 1;
}
