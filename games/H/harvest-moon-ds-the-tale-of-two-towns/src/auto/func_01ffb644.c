/* compiler: dsi/1.2 */
#include "m2c.h"

void func_01ffb644(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x11) == 0) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) (M2C_FIELD(arg0, u8 *, 0x12) + 1);
    }
}
