#include "m2c.h"

s32 func_02016104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02019b28(s32);                         /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK func_020b9374;
extern M2C_UNK func_020b9430;
extern M2C_UNK func_020b952c;

void *func_020b9544(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                      = func_0205960c(&func_020b9374, &func_020b9430, &func_020b9430, &func_020b952c, 0x4C, 0);
    temp_r0                      = func_02016104(0xA, arg0, arg1, 3);
    M2C_FIELD(temp_r4, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        return NULL;
    }
    func_02019b28(temp_r0 + 0x18);
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0xC8;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0x43E60000;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x30) = 0x1F;
    M2C_FIELD(temp_r4, s32 *, 0x34) = 0;
    return temp_r4;
}
