/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020c4224;

void func_02058f08(s32 arg0, s32 arg1) {
    if ((arg0 == 0) && (arg1 == 0)) {
        M2C_FIELD(data_020c4224, s32 *, 0x20) = 1;
    }
}
