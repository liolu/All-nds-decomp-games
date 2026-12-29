/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

s32 func_02087f48();

s32 func_0207d9dc(void **arg0) {
    if ((u32) (u8) func_02087f48() < (u32) * (u8 *) ((s8 *) &data_0212d62c + M2C_FIELD(*arg0, u8 *, 0xA))) {
        return 1;
    }
    return 0;
}
