#include "m2c.h"

extern s32 *data_027e0058;

s32 func_02093c2c(void *arg0) {
    void *temp_ip;

    temp_ip                                                                           = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD((*data_027e0058 + (M2C_FIELD(temp_ip, s16 *, 8) * 0x8C)), s8 *, 0x67BD) = (s8) M2C_FIELD(temp_ip, s32 *, 0xC);
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
