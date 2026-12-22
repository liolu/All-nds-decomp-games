#include "m2c.h"

void *func_02028c58();   /* extern */
M2C_UNK func_0203c834();                            /* extern */
M2C_UNK func_020aa4d4();                         /* extern */
extern M2C_UNK func_0206f20c;
extern M2C_UNK func_0206f288;

void func_0206f28c(void) {
    void *temp_r0;

    temp_r0 = func_02028c58(0x7D, 0xE8, &func_0206f288);
    if (temp_r0 == NULL) {
        return;
    }
    func_0203c834();
    func_020aa4d4(0x41A00000);
    M2C_FIELD(temp_r0, s16 *, 0x84)   = 0xE7;
    M2C_FIELD(temp_r0, s32 *, 0x24)   = 0xD0000;
    M2C_FIELD(temp_r0, s32 *, 0x28)   = 0x8000;
    M2C_FIELD(temp_r0, s32 *, 0x2C)   = 0x6E80;
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0206f20c;
    M2C_FIELD(temp_r0, s16 *, 0x1A)   = 0x1E;
    M2C_FIELD(temp_r0, s16 *, 0x18)   = 0x78;
}
