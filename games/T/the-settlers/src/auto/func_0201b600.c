#include "m2c.h"

M2C_UNK func_02017c68();                         /* extern */
M2C_UNK func_02017fb0();                    /* extern */

void func_0201b600(void *arg0) {
    func_02017c68(arg0 + 0x14);
    func_02017fb0(arg0 + 0xC, arg0 + 0x14);
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
}
