/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02059248(void *arg0, s8 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s8 *, 2) == arg1) && (arg2 == 0)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 2)  = arg1;
    M2C_FIELD(arg0, s8 *, 3)  = 0;
    M2C_FIELD(arg0, s16 *, 0) = 0;
}
