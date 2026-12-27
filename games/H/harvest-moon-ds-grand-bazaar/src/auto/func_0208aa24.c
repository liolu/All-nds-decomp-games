#include "m2c.h"

extern M2C_UNK data_022719e0;

s32 func_0208aa24(s32 arg0) {
    if (arg0 >= 4) {
        return 0;
    }
    return (arg0 * 0xC0) + (s32) &data_022719e0 + 4;
}
