/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02051ce4(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0xA);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 0xA) = (u16) (temp_r1 - 1);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 4);
    }
}
