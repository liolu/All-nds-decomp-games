#include "m2c.h"

extern void *data_020b8ba0;

void func_ov002_020ef0b4(void *arg0) {
    void *temp_r1;

    temp_r1                        = M2C_FIELD(data_020b8ba0, void **, 4);
    M2C_FIELD(arg0, void **, 0x18) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r1, s32 *, 0xF4);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s16 *, 0x42) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
