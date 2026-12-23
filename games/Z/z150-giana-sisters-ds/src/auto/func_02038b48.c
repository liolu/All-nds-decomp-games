/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02038b48(void *arg0) {
    u16 temp_r1_2;
    u32 temp_r1;

    temp_r1                   = 0x02FFFFA8U >> 0xC;
    temp_r1_2                 = temp_r1 & ((*(u16 *) 0x04000130 | *(u16 *) 0x02FFFFA8) ^ temp_r1);
    M2C_FIELD(arg0, u16 *, 2) = (u16) (temp_r1_2 & ~((0x40 & temp_r1_2) * 2) & ~((s32) (0x20 & temp_r1_2) >> 1));
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
}
