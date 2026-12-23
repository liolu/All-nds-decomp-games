/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s8 func_0204d75c();                   /* extern */

void func_0204d3f0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 3) = func_0204d75c(arg0, M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1));
}
