/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02086530();                            /* extern */

void *func_02088140(void *arg0) {
    func_02086530();
    M2C_FIELD(arg0, s32 *, 8)   = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    return arg0;
}
