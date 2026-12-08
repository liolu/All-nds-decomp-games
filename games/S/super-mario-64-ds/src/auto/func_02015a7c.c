/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02015a7c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 12);
}
