/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c3f0c;

s32 func_02068f7c(s32 arg0, u32 arg1) {
    if (arg1 <= (u32) M2C_FIELD(data_021c3f0c, u32 *, 0x10)) {
        return 1;
    }
    return 0;
}
