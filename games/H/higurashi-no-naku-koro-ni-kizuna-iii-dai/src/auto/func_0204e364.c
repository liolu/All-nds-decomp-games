#include "m2c.h"

M2C_UNK func_0204ee58(s32);                         /* extern */

void func_0204e364(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = arg1;
        return;
    }
    func_0204ee58(M2C_FIELD(arg0, s32 *, 0x50));
}
