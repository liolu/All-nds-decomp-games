#include "m2c.h"

M2C_UNK func_020e3f34(void *);                      /* extern */
M2C_UNK func_020e4054(void *);                      /* extern */
M2C_UNK func_020e4284(void *);                      /* extern */
M2C_UNK func_020e43d0(void *);                      /* extern */

void func_020e3954(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x114) != 0) {
        func_020e3f34(arg0 + 0x118);
    }
    func_020e4054(arg0 + 0x1C);
    func_020e4284(arg0 + 0x50);
    func_020e43d0(arg0 + 0x68);
    func_020e43d0(arg0 + 0x9C);
}
