#include "m2c.h"

M2C_UNK func_020c6ee4();                            /* extern */
extern M2C_UNK data_02272558;

u8 func_020a8478(s32 arg0) {
    u8 temp_r0;

    temp_r0 = ((s32) (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02272558 + (arg0 * 8))), s32 *, 4) << 0x10) >> 0x18) - 0xA;
    if ((u32) temp_r0 > 2U) {
        func_020c6ee4();
    }
    return temp_r0;
}
