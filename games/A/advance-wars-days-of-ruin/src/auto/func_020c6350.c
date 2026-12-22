#include "m2c.h"

s32 func_020ba790();                        /* extern */
extern void **data_027e0058;

s32 func_020c6350(void) {
    void *temp_r0;

    temp_r0 = *data_027e0058;
    if (func_020ba790(M2C_FIELD(temp_r0, s16 *, 0x52DC), M2C_FIELD(temp_r0, s16 *, 0x52DE)) == 1) {
        return 0;
    }
    return 2;
}
