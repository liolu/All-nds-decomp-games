/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_020db2bc(void *arg0) {
    return data_027e02d0 - M2C_FIELD(arg0, s32 *, 0x18);
}
