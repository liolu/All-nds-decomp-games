/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_020a0c3c(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 0xBC) = (u16) (M2C_FIELD(arg0, u16 *, 0xBC) & (u16) ~arg1);
}
