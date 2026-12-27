/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_ov005_02184c58;

void func_ov005_021703f0(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0xA) == 1) {
        M2C_FIELD(arg1, u8 *, 0xB)  = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) data_ov005_02184c58;
    }
}
