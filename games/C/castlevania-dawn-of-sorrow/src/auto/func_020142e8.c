/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020142e8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x1C) == 0) {
        M2C_FIELD(arg1, u8 *, 0x1C) = (u8) M2C_FIELD(arg0, u8 *, 0);
        M2C_FIELD(arg1, s8 *, 0x1F) = (s8) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x1D) == 0) {
        M2C_FIELD(arg1, u8 *, 0x1D) = (u8) M2C_FIELD(arg0, u8 *, 0);
        M2C_FIELD(arg1, s8 *, 0x20) = (s8) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x1E) == 0) {
        M2C_FIELD(arg1, u8 *, 0x1E) = (u8) M2C_FIELD(arg0, u8 *, 0);
        M2C_FIELD(arg1, s8 *, 0x21) = (s8) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
    }
}
