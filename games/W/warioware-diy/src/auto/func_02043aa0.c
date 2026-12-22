/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02043aa0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
    M2C_FIELD(arg0, u8 *, 0xCC)  = (u8) (M2C_FIELD(arg0, u8 *, 0xCC) | 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), M2C_UNK(**)(void *, M2C_UNK), 4)(arg0 + 0x3C, 2);
}
