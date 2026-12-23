/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020810ac(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x780) = (u8) (M2C_FIELD(arg0, u8 *, 0x780) + 1);
    return M2C_FIELD(arg0, u8 *, 0x780);
}
