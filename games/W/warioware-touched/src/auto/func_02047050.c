/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02047050(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 1) >= (u32) (u8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg0, u8 *, 2))) {
        return 1;
    }
    return 0;
}
