#include "m2c.h"

M2C_UNK func_02003124();             /* extern */

void func_020136dc(void *arg0, s8 arg1) {
    func_02003124(arg0, 0x9C);
    M2C_FIELD(arg0, s8 *, 0x79) = arg1;
    M2C_FIELD(arg0, u8 *, 0x78) = (u8) (M2C_FIELD(arg0, u8 *, 0x78) | 2);
}
