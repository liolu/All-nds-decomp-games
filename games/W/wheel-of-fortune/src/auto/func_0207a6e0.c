/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0207a710();               /* extern */
s32 func_0209b100();                           /* extern */

void func_0207a6e0(s32 arg0) {
    u16 sp0;

    sp0 = 0x41;
    do {
        if (func_0209b100(&sp0) != 0) {
            func_0207a710(arg0, sp0, 0);
        }
        sp0 += 1;
    } while ((u32) sp0 <= 0x5AU);
}
