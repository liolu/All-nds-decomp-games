#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */

void func_02009398(void *arg0) {
    func_02001150(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
