#include "m2c.h"

M2C_UNK func_0206f91c();              /* extern */
M2C_UNK func_ov002_0217096c(); /* extern */
M2C_UNK func_ov002_0217328c(); /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
extern M2C_UNK data_020c2f6c;

void *func_0206f864(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_ov002_0217096c(arg0, 0x10, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c2f6c;
    func_0206f91c(arg0 + 0x108, arg0);
    func_ov002_0217328c(arg0 + 0xB4, 0, arg0 + 0x108);
    func_ov002_02173320(arg0 + 0xB4, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    return arg0;
}
