#include "m2c.h"

extern void **data_027e0058;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

s32 func_02092edc(void *arg0) {
    s32 temp_ip;

    temp_ip                                 = data_027e01d8;
    data_027e01d8                           = data_027e00c4;
    M2C_FIELD(*data_027e0058, s8 *, 0x5155) = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8);
    data_027e01d8                           = temp_ip;
    M2C_FIELD(arg0, void **, 4)             = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
