#include "m2c.h"

s32 func_02019adc(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 4) == 0) && (M2C_FIELD(arg0, s32 *, 8) == 0)) {
        return 0;
    }
    return 1;
}
