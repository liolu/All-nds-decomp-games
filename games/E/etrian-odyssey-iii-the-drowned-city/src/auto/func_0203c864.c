/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e655c;
extern M2C_UNK data_021143a8;

void *func_0203c864(void) {
    if (M2C_FIELD(&data_021143a8, s32 *, 4) == 8) {
        return NULL;
    }
    return (M2C_UNK *) ((s8 *) &data_020e655c + (M2C_FIELD(&data_021143a8, s32 *, 4) * 4));
}
