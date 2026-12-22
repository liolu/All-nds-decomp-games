#include "m2c.h"

extern s32 data_020ff0e0;

s32 func_020148a8(void) {
    if (data_020ff0e0 != 0) {
        return 1;
    }
    return 0;
}
