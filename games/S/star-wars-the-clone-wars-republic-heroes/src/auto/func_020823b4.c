/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020823b4(void **arg0) {
    void *temp_r1;

    temp_r1                     = *arg0;
    M2C_FIELD(temp_r1, s8 *, 2) = 0;
    M2C_FIELD(temp_r1, s8 *, 4) = 0;
}
