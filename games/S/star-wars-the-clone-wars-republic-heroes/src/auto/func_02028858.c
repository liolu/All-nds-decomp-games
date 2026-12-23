/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020039a8();                        /* extern */

void func_02028858(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, void **, 0xE0) = func_020039a8(M2C_FIELD(arg0, void **, 0xDC));
    temp_r1                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x128)  = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x12C)  = temp_r1;
    M2C_FIELD(arg0, u8 **, 0xE8)   = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), u8 **, 8);
    M2C_FIELD(arg0, u8 **, 0xEC)   = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), u8 **, 0xC);
    if (*M2C_FIELD(arg0, u8 **, 0xE8) == 0) {
        M2C_FIELD(arg0, u8 **, 0xE8) = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), u8 **, 8);
    }
    if (*M2C_FIELD(arg0, u8 **, 0xEC) == 0) {
        M2C_FIELD(arg0, u8 **, 0xEC) = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), u8 **, 0xC);
    }
    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
        M2C_FIELD(arg0, u8 *, 0xCC) = 0U;
        M2C_FIELD(arg0, s8 *, 0xCE) = 1;
    }
}
