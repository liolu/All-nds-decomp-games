/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02028798();                            /* extern */
M2C_UNK func_020b9708(); /* extern */
M2C_UNK func_020ba238();           /* extern */
M2C_UNK func_020ba42c();                /* extern */

void func_020bdedc(s32 arg0) {
    func_02028798();
    func_020b9708(arg0, 0, 0x80, 0, 0x20, 0);
    func_020b9708(arg0, 0, 0x80, 0, 0x20, 1);
    func_020b9708(arg0, 0, 0x80, 0, 0x20, 2);
    func_020ba42c(arg0 + 4, 1);
    func_020ba42c(arg0 + 0x50, 2);
    func_020ba42c(arg0 + 0x9C, 0);
    func_020ba238(arg0 + 0xE8, arg0 + 8, 0);
    func_020ba238(arg0 + 0x188, arg0 + 0x54, 0);
    func_020ba238(arg0 + 0x228, arg0 + 0xA0, -0x1000);
}
