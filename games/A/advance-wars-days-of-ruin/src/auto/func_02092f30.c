#include "m2c.h"

extern s32 *data_027e0058;

s32 func_02092f30(void *arg0) {
    void *temp_ip;
    void *temp_r3;

    temp_r3                         = M2C_FIELD(arg0, void **, 4);
    temp_ip                         = *data_027e0058 + 0x67A4 + (M2C_FIELD(temp_r3, s16 *, 8) * 0x8C);
    M2C_FIELD(temp_ip, s32 *, 0x6C) = (s32) ((M2C_FIELD(temp_ip, s32 *, 0x6C) & ~0xFF) | (u8) M2C_FIELD(temp_r3, s16 *, 0xA));
    M2C_FIELD(arg0, void **, 4)     = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
