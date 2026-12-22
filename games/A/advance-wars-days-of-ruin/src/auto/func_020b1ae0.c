#include "m2c.h"

extern M2C_UNK data_02128000;
extern void *data_027e0058;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020b1ae0(void) {
    s32 temp_ip;

    temp_ip                                 = data_027e01d8;
    data_027e01d8                           = data_027e00c8;
    M2C_FIELD(data_027e0058, M2C_UNK **, 4) = &data_02128000;
    data_027e01d8                           = temp_ip;
}
