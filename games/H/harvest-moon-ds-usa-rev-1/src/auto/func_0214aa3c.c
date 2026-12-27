#include "m2c.h"

M2C_UNK func_021427c0();                            /* extern */
M2C_UNK func_02143e90(s32);                         /* extern */

void func_0214aa3c(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_021427c0(arg0);
    }
    func_02143e90(M2C_FIELD(arg1, s32 *, 4));
}
