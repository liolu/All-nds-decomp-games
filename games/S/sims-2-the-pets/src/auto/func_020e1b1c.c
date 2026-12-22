/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_0214c2e0;

void func_020e1b1c(void *arg0) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 2);
    if (data_0214c2e0 == NULL) {
        return;
    }
    M2C_FIELD(data_0214c2e0, s32 *, 0x1EC) = (s32) temp_r3;
    if (temp_r3 != 0) {
        return;
    }
    M2C_FIELD(data_0214c2e0, u16 *, 0x7A) =
        (u16) (M2C_FIELD(data_0214c2e0, u16 *, 0x7A) & ~(1 << (M2C_FIELD(arg0, u16 *, 8) - 1)));
    M2C_FIELD(data_0214c2e0, u16 *, 0x7C) = (u16) M2C_FIELD(arg0, u16 *, 8);
    M2C_FIELD(data_0214c2e0, u16 *, 0x7E) = (u16) M2C_FIELD(arg0, u16 *, 0xA);
}
