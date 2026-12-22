#include "m2c.h"

M2C_UNK func_02001150();                            /* extern */

void func_020487dc(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_02001150();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
