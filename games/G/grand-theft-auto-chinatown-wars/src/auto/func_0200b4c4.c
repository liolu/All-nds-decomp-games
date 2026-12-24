/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021721b8;
extern M2C_UNK data_021721f8;

s32 func_0200b4c4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return (((u32) M2C_FIELD(&data_021721b8, u32 *, 0) >> 8) & 0x70000) + 0x06000000 +
               ((u32) (((s32) M2C_FIELD(&data_021721b8, u16 *, 0xA) >> 2) << 0x1C) >> 0xE);
    }
    return ((u32) (((s32) M2C_FIELD(&data_021721f8, u16 *, 0x20) >> 2) << 0x1C) >> 0xE) + 0x06200000;
}
