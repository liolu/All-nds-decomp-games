#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0203d300();                            /* extern */

void func_020bae40(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        return;
    }
    func_0203d300();
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x28));
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x2C));
}
