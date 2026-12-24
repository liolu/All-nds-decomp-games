/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern void *data_02084fec;

void func_0201b540(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    data_02084fec             = arg0;
}
