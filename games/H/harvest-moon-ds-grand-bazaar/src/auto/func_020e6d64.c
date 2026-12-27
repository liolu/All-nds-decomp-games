#include "m2c.h"

s32 func_020b5f74();                  /* extern */
extern s32 data_0227e338;
extern M2C_UNK func_020e6e94;

s32 func_020e6d64(void) {
    if (func_020b5f74(&func_020e6e94, data_0227e338 + 0x1374) == 2) {
        return 1;
    }
    return 0;
}
