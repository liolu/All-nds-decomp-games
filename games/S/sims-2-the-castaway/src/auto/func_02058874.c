#include "m2c.h"

M2C_UNK func_020588a0(void *, s32);                 /* extern */

void func_02058874(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) != -0x65) {
        return;
    }
    func_020588a0(arg0, M2C_FIELD(arg0, s32 *, 0x44));
}
