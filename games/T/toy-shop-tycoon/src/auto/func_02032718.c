/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02032718(void *arg0, void *arg1) {
    s16 tmp_0;
    tmp_0                     = (s16) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0) = (s16) (0 - M2C_FIELD(arg1, s16 *, 0));
    M2C_FIELD(arg0, s16 *, 2) = tmp_0;
}
