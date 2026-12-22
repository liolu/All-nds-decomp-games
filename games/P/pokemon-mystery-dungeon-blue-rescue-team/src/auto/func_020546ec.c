/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

void *func_0200e57c();                            /* extern */
extern void *data_020e0638;

s32 func_020546ec(void) {
    void *temp_r0;

    temp_r0 = func_0200e57c(M2C_FIELD(data_020e0638, u8 *, 0x10));
    if (M2C_FIELD(data_020e0638, u8 *, 9) == 0) {
        return 1;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 0) != 5) && (M2C_FIELD(data_020e0638, u8 *, 0xA) == M2C_FIELD(temp_r0, u8 *, 4))) {
        return 0;
    }
    return 1;
}
