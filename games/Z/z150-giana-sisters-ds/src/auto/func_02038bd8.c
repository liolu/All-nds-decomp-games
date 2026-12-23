/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02038bd8(void *arg0) {
    u16 temp_r2;
    u16 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 2);
    if ((0x20 & temp_r2) && (0x10 & temp_r2)) {
        M2C_FIELD(arg0, u16 *, 2) = (u16) (temp_r2 & 0xFFDF);
        M2C_FIELD(arg0, u16 *, 2) = (u16) (0xFFEF & M2C_FIELD(arg0, u16 *, 2));
    }
    temp_r2_2 = M2C_FIELD(arg0, u16 *, 2);
    if ((0x40 & temp_r2_2) && (0x80 & temp_r2_2)) {
        M2C_FIELD(arg0, u16 *, 2) = (u16) (temp_r2_2 & 0xFFBF);
        M2C_FIELD(arg0, u16 *, 2) = (u16) (0xFF7F & M2C_FIELD(arg0, u16 *, 2));
    }
}
