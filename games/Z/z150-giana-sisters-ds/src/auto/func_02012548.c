/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02012548(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xA)  = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u8 *, 0xE)  = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 0xF)  = (u8) M2C_FIELD(arg1, u8 *, 5);
}
