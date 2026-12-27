#include "m2c.h"

s32 func_02080208(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0x18) > 0) {
        return 1;
    }
    return 0;
}
