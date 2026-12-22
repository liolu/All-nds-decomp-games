#include "m2c.h"

extern M2C_UNK data_027e0618;
extern u8 data_027e0c54;

s32 func_02037724(void) {
    s32 var_r1;

    if (data_027e0c54 != 0) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    }
    return var_r1 * M2C_FIELD(&data_027e0618, u16 *, 0xF2);
}
