/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044104();                        /* extern */

u16 func_02015960(void *arg0) {
    return (u16) (func_02044104(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC)) * 2);
}
