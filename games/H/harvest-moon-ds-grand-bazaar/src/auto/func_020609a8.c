#include "m2c.h"

extern void *data_0226b620;

void func_020609a8(void) {
    M2C_FIELD(data_0226b620, u16 *, 0xABA) = (u16) M2C_FIELD(M2C_FIELD(data_0226b620, void **, 0x1C), u16 *, 0x1A);
    M2C_FIELD(data_0226b620, u16 *, 0xABC) = (u16) M2C_FIELD(M2C_FIELD(data_0226b620, void **, 0x1C), u16 *, 0x1C);
    M2C_FIELD(data_0226b620, u8 *, 0)      = (u8) M2C_FIELD(M2C_FIELD(data_0226b620, void **, 0x1C), u8 *, 0x1E);
}
