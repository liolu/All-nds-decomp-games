#include "m2c.h"

s8 func_02024480(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 4))) {
        return 0;
    }
    return *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + arg1);
}
