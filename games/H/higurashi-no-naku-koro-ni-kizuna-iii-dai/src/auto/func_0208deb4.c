#include "m2c.h"

extern M2C_UNK data_02245340;

void func_0208deb4(s32 arg0) {
    void *temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_02245340 + (arg0 * 4)));
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x181B) = 0;
    }
}
