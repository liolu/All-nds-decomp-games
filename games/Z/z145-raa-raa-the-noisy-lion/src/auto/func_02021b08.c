/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02021b08(void *arg0) {
    u16 temp_r1;
    u16 temp_r3;

    temp_r1                   = ((*(u16 *) 0x04000130 | *(u16 *) 0x02FFFFA8) ^ (0x02FFFFA8U >> 0xC)) & (0x02FFFFA8U >> 0xC);
    temp_r3                   = temp_r1;
    M2C_FIELD(arg0, s16 *, 2) = (s16) (~((s32) (temp_r3 & 0x20) >> 1) & (~((temp_r3 & 0x40) * 2) & temp_r1));
}
