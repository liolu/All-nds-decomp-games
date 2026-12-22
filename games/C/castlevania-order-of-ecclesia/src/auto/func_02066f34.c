#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a528();                       /* extern */

void func_02066f34(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    func_0206a48c();
    temp_r0                         = func_0206a528(arg1);
    M2C_FIELD(temp_r0, s32 *, 4)    = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(temp_r0, s32 *, 8)    = (s32) (M2C_FIELD(temp_r0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(temp_r0, u16 *, 0x18) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x18) | 1);
}
