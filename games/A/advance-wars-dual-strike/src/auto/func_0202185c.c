/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_027e0280;

void func_0202185c(s16 arg0) {
    void *temp_r3;

    temp_r3                          = M2C_FIELD(data_027e0280, void **, 0x14);
    M2C_FIELD(temp_r3, s16 *, 0x358) = arg0;
    M2C_FIELD(temp_r3, s8 *, 0)      = 1;
}
