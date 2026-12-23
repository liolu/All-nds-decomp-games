/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020a8608;

void func_020050d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) (data_020a8608 + 0x10);
}
