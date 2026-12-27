#include "m2c.h"

M2C_UNK func_020288b0();                         /* extern */

void func_02028a08(s32 arg0) {
    func_020288b0(M2C_FIELD((arg0 + (4 - (arg0 & 3))), s32 *, 8));
}
