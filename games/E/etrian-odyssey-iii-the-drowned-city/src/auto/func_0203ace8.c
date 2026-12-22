/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0203ace8(void *arg0) {
    s32 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 **, 0xFC);
    if (temp_r2 != NULL) {
        *temp_r2                      = 0;
        M2C_FIELD(arg0, s32 **, 0xFC) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x100)                           = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x104), s32 *, 0x80) = 0;
}
