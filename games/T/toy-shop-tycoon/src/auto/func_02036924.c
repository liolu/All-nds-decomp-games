/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02036958();                         /* extern */
extern s32 data_0207c808;

s32 func_02036924(void *arg0) {
    if (func_02036958(data_0207c808, M2C_FIELD(arg0, u8 *, 0x14)) == 0) {
        return 1;
    }
    return 0;
}
