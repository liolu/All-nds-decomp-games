/* compiler: 2.0/base */
#include "m2c.h"

extern void *data_02102cac;

void func_0205a23c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, void **, 8) = (void *) (arg0 + 4);
    data_02102cac               = arg0;
}
