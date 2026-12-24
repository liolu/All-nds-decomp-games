/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021721b8;
extern M2C_UNK data_021721f8;

s32 func_0200b504(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return (((u32) M2C_FIELD(&data_021721b8, u32 *, 0) >> 0xB) & 0x70000) + 0x06000000 +
               (u16) (((s32) M2C_FIELD(&data_021721b8, u16 *, 0xA) >> 8) << 0xB);
    }
    return (u16) (((s32) M2C_FIELD(&data_021721f8, u16 *, 0x20) >> 8) << 0xB) + 0x06200000;
}
