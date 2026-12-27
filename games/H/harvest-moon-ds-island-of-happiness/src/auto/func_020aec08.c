#include "m2c.h"

s32 func_020aec08(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA4) != 9) {
        return 1;
    }
    return 0;
}
