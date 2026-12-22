#include "m2c.h"

s32 func_02030780(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s16 *, 0x7E) == arg1) && (M2C_FIELD(arg0, u16 *, 0x82) == 1)) {
        return 1;
    }
    return 0;
}
