/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038bd8();                            /* extern */

void func_02038b84(void *arg0) {
    s8 var_r1;
    u16 temp_r2;
    u32 temp_r1;

    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
    temp_r1                   = 0x02FFFFA8U >> 0xC;
    temp_r2                   = temp_r1 & ((*(u16 *) 0x04000130 | *(u16 *) 0x02FFFFA8) ^ temp_r1);
    M2C_FIELD(arg0, u16 *, 2) = (u16) (~((s32) (0x20 & temp_r2) >> 1) & (temp_r2 & ~((temp_r2 & 0x40) * 2)));
    if (((s32) (0x8000 & *(u16 *) 0x02FFFFA8) >> 0xF) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = var_r1;
    func_02038bd8();
}
