/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021f20bc;

s32 func_02101500(s32 arg0, s32 arg1) {
    if (data_021f20bc == NULL) {
        return 0;
    }
    M2C_FIELD(data_021f20bc, s32 *, 0x90) = arg0;
    M2C_FIELD(data_021f20bc, s32 *, 0x94) = arg1;
    return 1;
}
