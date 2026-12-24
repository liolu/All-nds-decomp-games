#include "m2c.h"

s32 func_02059c98(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x9E8);
    if (temp_r0 == NULL) {
        return 0;
    }
    return *M2C_FIELD(temp_r0, s32 **, 0x10);
}
