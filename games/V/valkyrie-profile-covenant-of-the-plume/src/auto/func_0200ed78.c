#include "m2c.h"

M2C_UNK func_02004a9c();                            /* extern */
M2C_UNK func_02006a54(s32);                         /* extern */

void func_0200ed78(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_02004a9c(arg0);
    }
    func_02006a54(M2C_FIELD(arg1, s32 *, 4));
}
