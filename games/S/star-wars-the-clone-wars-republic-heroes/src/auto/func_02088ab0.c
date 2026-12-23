/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205c0c4();                   /* extern */

s32 func_02088ab0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        return func_0205c0c4(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), arg1);
    }
    return 0;
}
