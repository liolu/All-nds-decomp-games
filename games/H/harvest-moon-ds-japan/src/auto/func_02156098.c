/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_022c5068;

void func_02156098(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_022c5068;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_022c5068               = arg2;
}
