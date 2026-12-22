/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_020415bc(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 0x6E0) = (u16) (M2C_FIELD(arg0, u16 *, 0x6E0) & (u16) ~arg1);
}
