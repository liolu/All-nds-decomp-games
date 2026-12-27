#include "m2c.h"

M2C_UNK func_0205e804();                         /* extern */

void func_02060400(void *arg0, u32 arg1) {
    if (arg1 >= 0x12U) {
        return;
    }
    func_0205e804(M2C_FIELD(arg0, s32 *, 4));
}
