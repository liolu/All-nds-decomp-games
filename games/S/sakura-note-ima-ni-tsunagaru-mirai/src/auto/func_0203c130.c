#include "m2c.h"

M2C_UNK func_0201b744();    /* extern */
s32 func_0201d604();                             /* extern */
s32 func_0201d618();                          /* extern */

void func_0203c130(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x2F4) = func_0201d604(arg0 + 0x25C);
    M2C_FIELD(arg0, s32 *, 0x2F8) = func_0201d618(arg0 + 0x25C);
    func_0201b744(arg0 + 0x25C, arg1, arg2);
}
