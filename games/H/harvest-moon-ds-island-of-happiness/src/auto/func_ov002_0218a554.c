#include "m2c.h"

void func_ov002_0218a554(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x10)                            = 0U;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x86) = (s16) M2C_FIELD(arg0, u8 *, 0x11);
}
