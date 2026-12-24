#include "m2c.h"

extern void *data_020ac548;

void func_02013aa0(void) {
    M2C_FIELD(data_020ac548, s32 *, 4) = (s32) M2C_FIELD(data_020ac548, s32 *, 8);
}
