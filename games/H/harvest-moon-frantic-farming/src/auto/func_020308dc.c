#include "m2c.h"

extern u16 data_02103040;

s32 func_020308dc(void) {
    if (data_02103040 != 0) {
        return 0;
    }
    return 3;
}
