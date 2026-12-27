#include "m2c.h"

extern u8 data_0225d031;

s32 func_02045d78(void) {
    if (data_0225d031 != 0) {
        return 1;
    }
    return 0;
}
