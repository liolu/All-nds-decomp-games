#include "m2c.h"

M2C_UNK func_02088fa4(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020c2b88;
extern s32 data_020f0fdc;

s32 func_0208ab78(s32 arg0) {
    func_02088fa4(*((M2C_UNK *) ((s8 *) &data_020c2b88 + (arg0 * 8))), 0);
    return data_020f0fdc = 1;
}
