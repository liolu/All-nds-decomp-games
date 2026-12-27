#include "m2c.h"

M2C_UNK func_020bb0f8();                         /* extern */
M2C_UNK func_020bb138();                         /* extern */

void func_020bac70(void *arg0) {
    func_020bb0f8(M2C_FIELD(arg0, s32 *, 0x30));
    func_020bb138(M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
}
