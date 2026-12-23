/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_02103da8;

void func_020bae78(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) data_02103da8;
}
