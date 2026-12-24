/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02058644(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB0) = (s16) M2C_FIELD(arg0, s16 *, 0xB2);
    M2C_FIELD(arg0, s8 *, 0xCC)  = 0;
    M2C_FIELD(arg0, s16 *, 0x94) = (s16) M2C_FIELD(arg0, s16 *, 0x90);
    M2C_FIELD(arg0, s16 *, 0x96) = (s16) M2C_FIELD(arg0, s16 *, 0x92);
}
