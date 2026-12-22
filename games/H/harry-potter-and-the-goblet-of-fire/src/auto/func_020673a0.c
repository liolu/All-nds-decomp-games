/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s8 data_020d4020;

void func_020673a0(void *arg0) {
    data_020d4020               = 1;
    M2C_FIELD(arg0, s8 *, 0x65) = 1;
}
