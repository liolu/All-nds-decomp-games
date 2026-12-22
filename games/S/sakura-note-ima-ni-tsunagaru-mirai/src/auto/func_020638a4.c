#include "m2c.h"

s32 func_0205791c();                /* extern */
s32 func_0205d1e8();                                /* extern */

void func_020638a4(void *arg0) {
    if ((func_0205d1e8() == 0) && (M2C_FIELD(arg0, s32 *, 0x67C) != 1)) {
        M2C_FIELD(arg0, s32 *, 0x874) = (s32) (M2C_FIELD(arg0, s32 *, 0x874) + 1);
        if ((M2C_FIELD(arg0, s32 *, 0x870) == 0) &&
            ((s32) M2C_FIELD(arg0, s32 *, 0x874) >= (s32) M2C_FIELD(arg0, u16 *, 0x846))) {
            M2C_FIELD(arg0, s32 *, 0x878) = func_0205791c(arg0, M2C_FIELD(arg0, u16 *, 0x848), M2C_FIELD(arg0, u16 *, 0x84A));
            M2C_FIELD(arg0, s32 *, 0x870) = 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x67C) != 6) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x870) = 1;
    M2C_FIELD(arg0, s32 *, 0x878) = 0;
}
