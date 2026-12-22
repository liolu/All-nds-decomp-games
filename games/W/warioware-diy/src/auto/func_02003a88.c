/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c94a8;

void func_02003a88(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(&data_020c94a8, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(&data_020c94a8, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(&data_020c94a8, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&data_020c94a8, s32 *, 0x1C);
}
