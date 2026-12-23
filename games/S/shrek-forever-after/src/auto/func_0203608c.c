/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02036070();                      /* extern */

void *func_0203608c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    M2C_FIELD(arg0, s8 *, 7)  = 0;
    func_02036070(arg0 + 8);
    return arg0;
}
