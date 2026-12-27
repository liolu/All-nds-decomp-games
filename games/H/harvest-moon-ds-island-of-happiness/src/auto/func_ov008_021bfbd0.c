#include "m2c.h"

extern void *data_ov008_021fd3a4;

void func_ov008_021bfbd0(s32 arg0) {
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x28) = (s32) M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x24);
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x24) = arg0;
}
