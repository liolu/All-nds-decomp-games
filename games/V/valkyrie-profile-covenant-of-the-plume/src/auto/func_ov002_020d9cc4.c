/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ccd80();
extern void *data_020bd660;

void func_ov002_020d9cc4(void *arg0) {
    void **pd;
    pd                            = (void **) &data_020bd660;
    M2C_FIELD(arg0, s32 *, 0xFBC) = func_ov002_020ccd80(*pd, 1, 0);
    M2C_FIELD(arg0, s32 *, 0xFC0) = func_ov002_020ccd80(*pd, 2, 0);
    M2C_FIELD(arg0, s32 *, 0xFC4) = func_ov002_020ccd80(*pd, 5, 0);
}
