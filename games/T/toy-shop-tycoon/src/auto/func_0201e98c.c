/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
s32 func_02012d90();
s32 func_0201e98c(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 tmp_1;
    s32 tmp_0;
    tmp_0 = M2C_FIELD(arg1, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 4) != tmp_0) {
        return (s32) (0);
    }
    tmp_1 = M2C_FIELD(arg1, s32 *, 0);
    if (func_02012d90(M2C_FIELD(arg0, s32 *, 0), tmp_1) == 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
