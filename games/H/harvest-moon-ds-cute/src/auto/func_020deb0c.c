#include "m2c.h"

M2C_UNK func_020de5d8(s32);                         /* extern */
M2C_UNK func_020e4148(s32);                         /* extern */
M2C_UNK func_020e44f8(void *);                      /* extern */

void func_020deb0c(void *arg0) {
    func_020de5d8(arg0 + 0x104);
    M2C_FIELD(arg0, s8 *, 0x5E) = 0;
    func_020e4148(arg0 + 0x1C);
    func_020e44f8(arg0 + 0x68);
    func_020e44f8(arg0 + 0x9C);
}
