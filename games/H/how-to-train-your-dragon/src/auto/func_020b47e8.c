/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_0210b8d0;

void func_020b47e8(s32 arg0, s32 arg1) {
    if (arg1 > 0) {
        M2C_FIELD(data_0210b8d0, s32 *, 0x2F04) = arg1;
    }
}
