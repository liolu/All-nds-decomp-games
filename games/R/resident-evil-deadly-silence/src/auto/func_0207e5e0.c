/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

s32 func_02087f48(void);

s32 func_0207e5e0(u8 **arg0) {
    u8 roll = func_02087f48();
    u8 sum  = 0;
    u8 i;

    for (i = 0; i < 3; i++) {
        sum += data_0212d96c[(*arg0)[0xA]][i];
        if (roll < sum) {
            return i;
        }
    }
    return 0;
}
