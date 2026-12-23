/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02088110(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0xA80) > 1U) {
        return 1;
    }
    return 0;
}
