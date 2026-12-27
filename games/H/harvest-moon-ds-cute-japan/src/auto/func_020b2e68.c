/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02163bac;

void *func_020b2e68(s16 *arg0) {
    s16 temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == -1) {
        return NULL;
    }
    return (M2C_UNK *) ((s8 *) &data_02163bac + (temp_r2 * 0x30));
}
