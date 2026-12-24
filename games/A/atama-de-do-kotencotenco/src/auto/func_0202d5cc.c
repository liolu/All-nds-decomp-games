#include "m2c.h"

s16 func_02010114(void *, s32);                     /* extern */
extern M2C_UNK data_02035014;

void func_0202d5cc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB290) = 3;
    M2C_FIELD(arg0, s32 *, 0xB294) = 1;
    M2C_FIELD(arg0, s8 *, 0x124C)  = (s8) M2C_FIELD(M2C_FIELD(&data_02035014, void **, 4), s8 *, 0);
    M2C_FIELD(arg0, s8 *, 0x124D)  = (s8) M2C_FIELD(M2C_FIELD(&data_02035014, void **, 4), s8 *, 1);
    M2C_FIELD(arg0, s16 *, 0x124E) = 0;
    M2C_FIELD(arg0, s16 *, 0x124E) = func_02010114(arg0 + 0x124C, 0xA008);
    M2C_FIELD(arg0, s32 *, 0xB25C) = 1;
    M2C_FIELD(arg0, s32 *, 0xB268) = 1;
}
