/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_021a2c24;
extern M2C_UNK data_021a4d24;

s32 func_02039dbc(void) {
    if (!(M2C_FIELD(&data_021a4d24, s32 *, 0xB2C) & 2) || (data_021a2c24 != 0)) {
        return 1;
    }
    return 0;
}
