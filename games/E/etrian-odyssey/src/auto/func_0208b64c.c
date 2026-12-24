#include "m2c.h"

extern M2C_UNK data_020dd314;
extern M2C_UNK data_020dd31c;

u8 func_0208b64c(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x14) + *((M2C_UNK *) ((s8 *) &data_020dd31c + (M2C_FIELD(&data_020dd314, s32 *, 4) * 0x10)))),
                     u8 *, 8);
}
