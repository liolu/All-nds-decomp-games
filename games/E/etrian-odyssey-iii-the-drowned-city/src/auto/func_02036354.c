/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02036354(void *arg0, void *arg1) {
    void *temp_r2;

    M2C_FIELD(arg1, s32 *, 0x68) = 0;
    temp_r2                      = M2C_FIELD(arg0, void **, 0x60);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x68) = arg1;
        M2C_FIELD(arg1, void **, 0x6C)    = (void *) M2C_FIELD(arg0, void **, 0x60);
    } else {
        M2C_FIELD(arg0, void **, 0x64) = arg1;
        M2C_FIELD(arg1, void **, 0x6C) = NULL;
    }
    M2C_FIELD(arg0, void **, 0x60) = arg1;
    return 1;
}
