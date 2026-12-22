#include "m2c.h"

M2C_UNK func_020037fc();    /* extern */
M2C_UNK func_020a3110();                            /* extern */

void func_0200f344(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s8 *, 0x155) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x148) != 0) {
        func_020a3110();
    }
    func_020037fc(arg0, arg1, arg2);
}
