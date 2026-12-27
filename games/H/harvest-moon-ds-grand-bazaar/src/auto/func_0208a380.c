#include "m2c.h"

extern M2C_UNK data_022717f8;
extern M2C_UNK data_022719a4;

s32 func_0208a380(u32 arg0) {
    if ((arg0 < 3U) && (*((M2C_UNK *) ((s8 *) &data_022719a4 + (arg0 * 4))) != 0)) {
        return (0x30 * arg0) + (s32) &data_022717f8;
    }
    return 0;
}
