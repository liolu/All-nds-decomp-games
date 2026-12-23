/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0200159c(void *arg0, u8 *arg1) {
    *arg1                     = *M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (M2C_FIELD(arg0, u8 **, 8) + 1);
}
