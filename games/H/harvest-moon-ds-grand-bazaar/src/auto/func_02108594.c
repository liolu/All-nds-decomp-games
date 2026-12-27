#include "m2c.h"

extern M2C_UNK data_02279d24;

void func_02108594(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(M2C_FIELD(&data_02279d24, void **, 4), s32 *, 0xA4);
}
