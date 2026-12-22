#include "m2c.h"

M2C_UNK func_020637b0();                            /* extern */

void func_020270c4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    func_020637b0();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
