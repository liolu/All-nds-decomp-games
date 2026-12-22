/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003f8c();                     /* extern */
extern void *data_02109eec;
extern M2C_UNK func_020b6a58;

void func_020b6c90(void *arg0) {
    func_02003f8c(4);
    *(u16 *) 0x04000004 &= 0xFFDF;
    M2C_FIELD(data_02109eec, M2C_UNK **, 0x2D7C) = &func_020b6a58;
    M2C_FIELD(arg0, s8 *, 0x59A)                 = 0;
    M2C_FIELD(arg0, s32 *, 0x5A4)                = 0;
    *(u16 *) 0x0400000A                          = (*(u16 *) 0x0400000A & ~3) | 2;
}
