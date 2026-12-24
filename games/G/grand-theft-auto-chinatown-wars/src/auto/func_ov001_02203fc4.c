/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_ov001_0221d7e8;

void func_ov001_02203fc4(s8 arg0) {
    if (M2C_FIELD(data_ov001_0221d7e8, s8 *, 0x16) == -1) {
        M2C_FIELD(data_ov001_0221d7e8, s8 *, 0x16) = arg0;
    }
}
