#include "m2c.h"

extern M2C_UNK data_027e077c;

s32 func_0203b0bc(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x57F) != 0) && (M2C_FIELD(&data_027e077c, s32 *, 0) == M2C_FIELD(&data_027e077c, s32 *, 4))) {
        return 1;
    }
    return 0;
}
