/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov165_02236df0();
void func_ov165_02235b5c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + 1);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xBE) = 0;
    M2C_FIELD(arg0, s16 *, 0xC0) = 0;
    M2C_FIELD(arg0, s16 *, 0xC2) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0xC4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xA4) == 3) {
        func_ov165_02236df0(arg0);
    }
}
