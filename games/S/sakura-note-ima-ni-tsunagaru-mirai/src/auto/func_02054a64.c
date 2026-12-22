#include "m2c.h"

extern M2C_UNK data_020963d4;
extern M2C_UNK data_021c1500;

void func_02054a64(void *arg0) {
    s8 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_020963d4;
    M2C_FIELD(&data_021c1500, s32 *, 0) = 0;
    M2C_FIELD(&data_021c1500, s32 *, 8) = 0;
    M2C_FIELD(&data_021c1500, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x92)         = -1;
    temp_r1                             = M2C_FIELD(arg0, s8 *, 0x92);
    M2C_FIELD(arg0, s8 *, 0x91)         = temp_r1;
    M2C_FIELD(arg0, s8 *, 0x90)         = temp_r1;
}
