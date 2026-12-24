#include "m2c.h"

s16 func_02010114(void *, s32);                     /* extern */
extern void *data_02035014;

void func_0202d7bc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB290) = 1;
    M2C_FIELD(arg0, s32 *, 0xB294) = 1;
    M2C_FIELD(arg0, s8 *, 0x6C)    = (s8) M2C_FIELD(data_02035014, s8 *, 0);
    M2C_FIELD(arg0, s8 *, 0x6D)    = (s8) M2C_FIELD(data_02035014, s8 *, 1);
    M2C_FIELD(arg0, s16 *, 0x6E)   = 0;
    M2C_FIELD(arg0, s16 *, 0x6E)   = func_02010114(arg0 + 0x6C, 0x698);
    M2C_FIELD(arg0, s32 *, 0xB254) = 1;
    M2C_FIELD(arg0, s32 *, 0xB260) = 1;
}
