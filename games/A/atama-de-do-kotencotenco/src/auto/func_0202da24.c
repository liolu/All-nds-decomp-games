#include "m2c.h"

s16 func_02010114(void *, s32);                     /* extern */
extern M2C_UNK data_02035014;

void func_0202da24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB290) = 2;
    M2C_FIELD(arg0, s32 *, 0xB294) = 1;
    M2C_FIELD(arg0, s8 *, 0x704)   = (s8) M2C_FIELD(M2C_FIELD(&data_02035014, void **, 8), s8 *, 0);
    M2C_FIELD(arg0, s8 *, 0x705)   = (s8) M2C_FIELD(M2C_FIELD(&data_02035014, void **, 8), s8 *, 1);
    M2C_FIELD(arg0, s16 *, 0x706)  = 0;
    M2C_FIELD(arg0, s16 *, 0x706)  = func_02010114(arg0 + 0x704, 0xB48);
    M2C_FIELD(arg0, s32 *, 0xB258) = 1;
    M2C_FIELD(arg0, s32 *, 0xB264) = 1;
}
