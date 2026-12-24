/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201b6ac(void *arg0, u32 arg1) {
    if (arg1 >= (u32) (M2C_FIELD(arg0, s32 *, 0x10) * M2C_FIELD(arg0, s32 *, 0x14))) {
        return 0;
    }
    return (arg1 * 0x28) + M2C_FIELD(arg0, s32 *, 0xC);
}
