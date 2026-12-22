#include "m2c.h"

void *func_0202e088();              /* extern */

s32 func_0202f818(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_0202e088(arg0, 0x10);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s16 *, 0x7A) == 0) {
        return 1;
    }
    return 0;
}
