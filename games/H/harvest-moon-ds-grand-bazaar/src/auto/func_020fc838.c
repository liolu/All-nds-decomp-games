#include "m2c.h"

void *func_02102ef4();                              /* extern */
M2C_UNK func_0211b6a8();                         /* extern */

void func_020fc838(void) {
    if (M2C_FIELD(func_02102ef4(), u8 *, 0x15) == 2) {
        return;
    }
    M2C_FIELD(func_02102ef4(), s8 *, 0x14) = 0;
    M2C_FIELD(func_02102ef4(), s8 *, 0x16) = 0;
    func_0211b6a8(M2C_FIELD(func_02102ef4(), s32 *, 0x10));
}
