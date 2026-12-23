/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205bafc();            /* extern */

s32 func_02088a84(void *arg0, M2C_UNK arg1, u16 *arg2) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return 0;
    }
    if (func_0205bafc(M2C_FIELD(arg0, s32 *, 0x10), arg1, M2C_FIELD(arg0, void **, 0x14)) != 0) {
        return 0;
    }
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 2);
    return 1;
}
