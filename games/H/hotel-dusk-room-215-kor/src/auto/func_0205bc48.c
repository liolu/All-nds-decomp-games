#include "m2c.h"

void *func_0205bbfc();                              /* extern */

s32 func_0205bc48(void) {
    void *temp_r0;

    temp_r0 = func_0205bbfc();
    if (temp_r0 == NULL) {
        return 2;
    }
    if (M2C_FIELD(temp_r0, s16 *, 0x26) != 0) {
        return 1;
    }
    return 0;
}
