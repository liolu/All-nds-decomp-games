#include "m2c.h"

M2C_UNK func_02055914();                      /* extern */
s32 func_020d085c();                         /* extern */
M2C_UNK func_020d0878();             /* extern */

s32 func_02055190(void *arg0, M2C_UNK arg1) {
    if (func_020d085c(arg1) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x114) != 0) {
        return 0;
    }
    func_02055914(arg0);
    func_020d0878(arg0 + 0x118, arg1);
    M2C_FIELD(arg0, s16 *, 0x114) = 1;
    M2C_FIELD(arg0, s16 *, 0x116) = 0;
    return 1;
}
