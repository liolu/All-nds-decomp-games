#include "m2c.h"

extern s32 data_02128b64;
extern M2C_UNK data_02128b90;

void func_02031010(void) {
    if (!(data_02128b64 & 0x30000)) {
        return;
    }
    if (data_02128b64 & 0x10000) {
        M2C_FIELD((void *) 0x04000008, u16 *, 0) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 0));
        M2C_FIELD((void *) 0x04000008, u16 *, 2) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 1));
        M2C_FIELD((void *) 0x04000008, u16 *, 4) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 2));
        M2C_FIELD((void *) 0x04000008, u16 *, 6) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 6) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 3));
    }
    if (data_02128b64 & 0x20000) {
        M2C_FIELD((void *) 0x04001008, u16 *, 0) =
            (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 4));
        M2C_FIELD((void *) 0x04001008, u16 *, 2) =
            (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 5));
        M2C_FIELD((void *) 0x04001008, u16 *, 4) =
            (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 6));
        M2C_FIELD((void *) 0x04001008, u16 *, 6) =
            (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | M2C_FIELD(&data_02128b90, u8 *, 7));
    }
    data_02128b64 &= ~0x30000;
}
