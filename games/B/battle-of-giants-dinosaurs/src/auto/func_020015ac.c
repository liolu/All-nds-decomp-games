/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020015ac(void *arg0, s8 *arg1) {
    *arg1                     = *M2C_FIELD(arg0, s8 **, 8);
    M2C_FIELD(arg0, s8 **, 8) = (s8 *) (M2C_FIELD(arg0, s8 **, 8) + 1);
}
