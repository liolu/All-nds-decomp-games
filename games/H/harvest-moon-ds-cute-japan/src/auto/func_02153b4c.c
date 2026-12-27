#include "m2c.h"

M2C_UNK func_0214b65c();                            /* extern */
M2C_UNK func_0214cf74(s32);                         /* extern */

void func_02153b4c(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_0214b65c(arg0);
    }
    func_0214cf74(M2C_FIELD(arg1, s32 *, 4));
}
