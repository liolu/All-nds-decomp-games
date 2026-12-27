#include "m2c.h"

s32 func_020b5f74();                  /* extern */
extern s32 data_0227e324;
extern M2C_UNK func_020e5178;

s32 func_020e504c(void) {
    if (func_020b5f74(&func_020e5178, data_0227e324 + 0x1648) == 2) {
        return 1;
    }
    return 0;
}
