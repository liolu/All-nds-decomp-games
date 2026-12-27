#include "m2c.h"

extern M2C_UNK data_022719a4;

s32 func_0208a35c(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 3)) {
        return *((M2C_UNK *) ((s8 *) &data_022719a4 + (arg0 * 4)));
    }
    return 0;
}
