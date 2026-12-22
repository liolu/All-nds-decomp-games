/* compiler: dsi/1.1 */
#include "m2c.h"

extern void *data_0207a3fc;

void func_02020a20(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_0207a3fc;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_0207a3fc               = arg2;
}
