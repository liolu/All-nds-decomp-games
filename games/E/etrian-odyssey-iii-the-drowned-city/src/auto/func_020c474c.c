/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
M2C_UNK func_0200616c();        /* extern */
s32 func_0201bd30();                                /* extern */
u16 func_02036f34();                                /* extern */
M2C_UNK func_0204bd54();   /* extern */
void *func_020c463c();                              /* extern */
void *func_020c464c();                              /* extern */

void func_020c474c(void) {
    void *temp_r5;
    void *temp_r6;

    temp_r6                        = func_020c463c();
    temp_r5                        = func_020c464c();
    M2C_FIELD(temp_r6, u16 *, 0xC) = func_02036f34();
    func_020060d8(temp_r5, 0, 0x36);
    M2C_FIELD(temp_r5, u16 *, 2) = (u16) M2C_FIELD(temp_r6, u16 *, 0xE);
    M2C_FIELD(temp_r5, u16 *, 0) = (u16) M2C_FIELD(temp_r6, u16 *, 0xC);
    func_0200616c(func_0201bd30(), temp_r5 + 8, 0x2C);
    M2C_FIELD(temp_r5, u16 *, 4) = (u16) M2C_FIELD(temp_r6, u16 *, 0xC34);
    func_0204bd54(M2C_FIELD(temp_r6, u16 *, 0xC), M2C_FIELD(temp_r6, u16 *, 0xE), temp_r5, 0x36);
}
