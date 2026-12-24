/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020115cc(void *arg0, s32 arg1) {
    s16 temp_r1;

    if (arg0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x3B) + arg1;
    if ((s32) temp_r1 < 8) {
        if ((s32) temp_r1 <= 0) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) temp_r1;
        }
        return;
    }
    if ((s32) temp_r1 >= 0xFF) {
        M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) temp_r1;
}
