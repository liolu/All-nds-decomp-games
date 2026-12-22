/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();       /* extern */
s32 func_0201bd58();                                /* extern */

void func_020b0828(void) {
    s32 temp_r0;

    temp_r0 = func_0201bd58();
    func_020060d8(temp_r0 + 0x190, 0xFF, 0xC0);
    func_020060d8(temp_r0 + 0x310, 0, 0xC0);
    func_020060d8(temp_r0 + 0x250, 0, 0xC0);
    func_020060d8(temp_r0 + 0x3D0, 0, 0xC0);
}
