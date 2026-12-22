#include "m2c.h"

M2C_UNK func_02007bec();                            /* extern */

void func_020064f4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        return;
    }
    func_02007bec();
}
