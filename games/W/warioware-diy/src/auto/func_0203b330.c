/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0203b330(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x20)   = (u8) (M2C_FIELD(arg0, u8 *, 0x20) & ~0x80);
    M2C_FIELD(arg0, s8 *, 0xB624) = 0;
    M2C_FIELD(arg0, s8 *, 0xB625) = 0;
}
