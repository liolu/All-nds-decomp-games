#include "m2c.h"

extern M2C_UNK data_ov000_021d4450;
extern u8 data_ov000_021d6520;

void func_ov000_021c5ab8(void *arg0) {
    u8 temp_ip;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d4450;
    temp_ip = data_ov000_021d6520;
    data_ov000_021d6520 = temp_ip + 1;
    M2C_FIELD(arg0, u8 *, 0x178) = temp_ip;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
}
