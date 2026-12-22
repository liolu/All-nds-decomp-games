/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02028210(void *arg0, s32 arg1) {
    void *temp_r3;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x80) {
        return;
    }
    temp_r3 = arg0 + (arg1 * 0x10);
    if (M2C_FIELD(temp_r3, u16 *, 0x68) != 0) {
        M2C_FIELD(temp_r3, u16 *, 0x68) = 0U;
        M2C_FIELD(temp_r3, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x64);
        M2C_FIELD(arg0, s32 *, 0x64)    = arg1;
    }
}
