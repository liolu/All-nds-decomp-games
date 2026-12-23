/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 *data_021b4098;

void func_020ef8fc(void *arg0) {
    s8 var_r1;

    if (*M2C_FIELD(arg0, u8 **, 0xC) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    *data_021b4098 = var_r1;
}
