/* compiler: dsi/1.2 */
#include "m2c.h"

void func_01ffb630(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x12);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) (temp_r1 - 1);
    }
}
