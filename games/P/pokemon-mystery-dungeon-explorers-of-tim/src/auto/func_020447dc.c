#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */

void func_020447dc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x16) == 0) {
        return;
    }
    func_02001150(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, u8 *, 0x16) = 0U;
}
