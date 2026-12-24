#include "m2c.h"

M2C_UNK func_0208d450();                            /* extern */

void func_0204f484(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        return;
    }
    func_0208d450();
}
