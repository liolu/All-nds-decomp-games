#include "m2c.h"

extern u8 data_020d6220;
extern s32 *data_020d6240;

s32 func_0205eb74(void) {
    if (data_020d6220 != 0xFF) {
        return 0;
    }
    return *data_020d6240;
}
