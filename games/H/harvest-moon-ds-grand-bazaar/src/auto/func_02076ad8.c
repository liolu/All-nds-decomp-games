#include "m2c.h"

void *func_0201e334();                       /* extern */
extern void *data_0215de24;

void func_02076ad8(void) {
    void *temp_r0;

    temp_r0                               = func_0201e334(9);
    M2C_FIELD(data_0215de24, s16 *, 0x56) = 0x5A;
    M2C_FIELD(temp_r0, s16 *, 0x58)       = 2;
    M2C_FIELD(temp_r0, s32 *, 0x18)       = (s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x48), u16 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0xC)        = 0;
}
