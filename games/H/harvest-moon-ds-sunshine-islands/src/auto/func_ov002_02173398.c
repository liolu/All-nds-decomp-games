#include "m2c.h"

s32 func_ov002_02173398(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == arg1) {
        return 1;
    }
    return 0;
}
