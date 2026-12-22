#include "m2c.h"

void *func_02028c58();   /* extern */
extern M2C_UNK data_020f3b74;
extern M2C_UNK func_0206f084;

void func_0206f1ac(void *arg0, s32 arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x140) != M2C_FIELD(&data_020f3b74, u8 *, 1)) {
        return;
    }
    temp_r0 = func_02028c58(0x7D, 0xE8, &func_0206f084);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, void **, 0xD0) = arg0;
    M2C_FIELD(temp_r0, u16 *, 0xD8)   = (u16) M2C_FIELD(arg0, u16 *, 0x12);
    M2C_FIELD(temp_r0, s32 *, 0x40)   = (s32) (arg1 << 0xC);
    M2C_FIELD(temp_r0, s16 *, 0x18)   = 0x10;
}
