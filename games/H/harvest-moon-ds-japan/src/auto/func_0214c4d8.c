#include "m2c.h"

M2C_UNK func_02143aa8();                            /* extern */
M2C_UNK func_021454dc(s32);                         /* extern */

void func_0214c4d8(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_02143aa8(arg0);
    }
    func_021454dc(M2C_FIELD(arg1, s32 *, 4));
}
