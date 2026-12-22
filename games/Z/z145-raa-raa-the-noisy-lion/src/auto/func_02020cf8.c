/* compiler: dsi/1.1 */
#include "m2c.h"

extern void *data_0207d97c;

void func_02020cf8(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_0207d97c;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_0207d97c               = arg2;
}
