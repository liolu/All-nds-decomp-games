#include "m2c.h"

s32 func_02001954();                        /* extern */
extern M2C_UNK data_02094858;

s32 func_0200d660(void *arg0) {
    s32 temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_02094858 + (M2C_FIELD(arg0, u16 *, 2) * 4)));
    if (!(M2C_FIELD(arg0, u8 *, 0) & 0x20)) {
        return temp_r0;
    }
    return func_02001954(temp_r0 << 8, 0x133) >> 8;
}
