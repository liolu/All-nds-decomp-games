/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020c6914(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) & ~0xF);
    M2C_FIELD(arg0, u8 *, 0) = (u8) (0x10 | (M2C_FIELD(arg0, u8 *, 0) & ~0xF0));
    M2C_FIELD(arg0, u8 *, 1) = (u8) (0xA | (M2C_FIELD(arg0, u8 *, 1) & ~0xF));
    M2C_FIELD(arg0, u8 *, 1) = (u8) (0xB0 | (M2C_FIELD(arg0, u8 *, 1) & ~0xF0));
    M2C_FIELD(arg0, u8 *, 2) = (u8) (9 | (M2C_FIELD(arg0, u8 *, 2) & ~0xF));
    M2C_FIELD(arg0, u8 *, 2) = (u8) (0x80 | (M2C_FIELD(arg0, u8 *, 2) & ~0xF0));
}
