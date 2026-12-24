#include "m2c.h"

M2C_UNK func_01ff8ab4(s32);                         /* extern */
M2C_UNK func_020a3d14();                            /* extern */

void func_02063d34(void *arg0) {
    func_01ff8ab4(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    func_020a3d14();
}
