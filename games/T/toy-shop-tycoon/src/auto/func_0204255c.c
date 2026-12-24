/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0202788c();                     /* extern */
extern void *data_0207c804;

s32 func_0204255c(void *arg0) {
    if ((func_0202788c(data_0207c804, M2C_FIELD(arg0, u16 *, 0x2C)) == 0) && (M2C_FIELD(data_0207c804, u8 *, 7) == 0)) {
        return 1;
    }
    return 0;
}
