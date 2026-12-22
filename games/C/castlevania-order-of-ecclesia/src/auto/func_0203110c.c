#include "m2c.h"

extern s32 data_02128b64;
extern M2C_UNK data_02128b68;

void func_0203110c(void) {
    if (!(data_02128b64 & 0xC0000)) {
        return;
    }
    if (data_02128b64 & 0x40000) {
        *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | (M2C_FIELD(&data_02128b68, s32 *, 0) << 8);
    }
    if (data_02128b64 & 0x80000) {
        *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | (M2C_FIELD(&data_02128b68, s32 *, 4) << 8);
    }
    data_02128b64 &= ~0xC0000;
}
