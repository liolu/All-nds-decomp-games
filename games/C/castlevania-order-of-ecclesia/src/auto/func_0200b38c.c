#include "m2c.h"

M2C_UNK func_0200a4ac();                 /* extern */
s32 func_0200a508();                     /* extern */
s32 func_0200b0e4();                             /* extern */
M2C_UNK func_0200b2f8();                            /* extern */

s32 func_0200b38c(void *arg0) {
    func_0200a4ac(arg0, func_0200a508(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0200b0e4(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0200b2f8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
