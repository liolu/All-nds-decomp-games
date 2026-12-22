#include "m2c.h"

M2C_UNK func_0200a050();                 /* extern */
s32 func_0200a0ac();                     /* extern */
s32 func_0200ac88();                             /* extern */
M2C_UNK func_0200ae9c();                            /* extern */

s32 func_0200af30(void *arg0) {
    func_0200a050(arg0, func_0200a0ac(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0200ac88(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0200ae9c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
