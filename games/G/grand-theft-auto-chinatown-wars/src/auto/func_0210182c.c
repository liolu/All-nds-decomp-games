/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021f20bc;

void func_0210182c(s32 arg0) {
    M2C_FIELD(data_021f20bc, s32 *, 0x28) = (s32) M2C_FIELD(data_021f20bc, s32 *, 0x24);
    M2C_FIELD(data_021f20bc, s32 *, 0x24) = arg0;
}
