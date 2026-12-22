/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0213fe20;

s32 func_020df15c(s32 arg0) {
    if ((arg0 < 0) && (arg0 >= 0x10)) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_0213fe20 + (arg0 * 4)));
}
