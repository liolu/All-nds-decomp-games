/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_021641f0;

void func_0205a13c(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_021641f0;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_021641f0               = arg2;
}
