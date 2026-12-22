#include "m2c.h"

extern void **data_027e0058;

s32 func_02092f84(void *arg0) {
    void *temp_lr;
    void *temp_r4;

    M2C_FIELD(*data_027e0058, s16 *, 0x52C2) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8);
    M2C_FIELD(*data_027e0058, s16 *, 0x52C4) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0xA);
    temp_r4                                  = *data_027e0058;
    M2C_FIELD(((M2C_FIELD(temp_r4, u16 *, 0x52A4) * 0x8C) + (s32) temp_r4), s8 *, 0x67D1) =
        (s8) M2C_FIELD(temp_r4, s16 *, 0x52C2);
    temp_lr = *data_027e0058;
    M2C_FIELD(((M2C_FIELD(temp_lr, u16 *, 0x52A4) * 0x8C) + (s32) temp_lr), s8 *, 0x67D2) =
        (s8) M2C_FIELD(temp_lr, s16 *, 0x52C4);
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 0;
}
