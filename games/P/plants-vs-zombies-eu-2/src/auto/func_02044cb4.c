/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02044cb4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x44D) == 0) {
        M2C_FIELD(arg0, s8 *, 0x450) = 1;
        M2C_FIELD(arg0, u8 *, 0x44D) = 1U;
    }
}
