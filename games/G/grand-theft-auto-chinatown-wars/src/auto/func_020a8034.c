/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e1864;

void func_020a8034(void *arg0) {
    if (M2C_FIELD(&data_021e1864, s32 *, 0x3C) == 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_021e1864, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_021e1864, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&data_021e1864, s32 *, 0x18);
}
