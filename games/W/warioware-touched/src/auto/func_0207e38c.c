/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK *data_0226db1c;
extern s32 data_0226db2c;

M2C_UNK *func_0207e38c(void) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r2;

    temp_r0 = data_0226db1c;
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r2       = *temp_r0;
    data_0226db1c = temp_r2;
    if (temp_r2 == NULL) {
        data_0226db2c = 0;
    }
    return temp_r0;
}
