#include "m2c.h"

extern M2C_UNK data_020e9504;

void func_ov008_021aa3d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(M2C_FIELD(&data_020e9504, void **, 4), s32 *, 0xA4);
}
