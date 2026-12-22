#include "m2c.h"

M2C_UNK func_0201b744();    /* extern */
s32 func_0201d604();                             /* extern */
s32 func_0201d618();                          /* extern */

void func_0203c0dc(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x254) = func_0201d604(arg0 + 0x1BC);
    M2C_FIELD(arg0, s32 *, 0x258) = func_0201d618(arg0 + 0x1BC);
    func_0201b744(arg0 + 0x1BC, arg1, arg2);
}
