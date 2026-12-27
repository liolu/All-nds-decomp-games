#include "m2c.h"

s32 func_020ed9b0(); /* extern */
extern M2C_UNK data_0227e330;
extern M2C_UNK func_020e6720;

void func_020e65f8(void) {
    M2C_FIELD(M2C_FIELD(&data_0227e330, void **, 4), s8 *, 0x18)  = 1;
    M2C_FIELD(M2C_FIELD(&data_0227e330, void **, 4), s32 *, 0x14) = func_020ed9b0(0, &func_020e6720, 0, 0x78);
}
