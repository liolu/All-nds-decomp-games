#include "m2c.h"

s32 func_ov002_020eb6fc();                       /* extern */

void func_ov002_020cffdc(void *arg0) {
    void *temp_r1;

    if (func_ov002_020eb6fc(arg0 + 0x1C4) == 0) {
        temp_r1                        = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_r1, s8 *, 0x55) = 0;
        M2C_FIELD(temp_r1, s8 *, 0x56) = 3;
    }
    M2C_FIELD(arg0, u8 *, 0x122)  = (u8) M2C_FIELD(arg0, u8 *, 0xC4);
    M2C_FIELD(arg0, s8 *, 0x123)  = 0xC;
    M2C_FIELD(arg0, s32 *, 0x124) = 0x1400;
}
