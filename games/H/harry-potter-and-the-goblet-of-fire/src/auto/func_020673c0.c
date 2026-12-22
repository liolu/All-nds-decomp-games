/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s8 data_020d4024;

void func_020673c0(void *arg0) {
    data_020d4024               = 1;
    M2C_FIELD(arg0, s8 *, 0x64) = 1;
}
