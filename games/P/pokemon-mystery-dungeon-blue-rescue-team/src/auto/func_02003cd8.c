/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0200389c();             /* extern */
M2C_UNK func_02006140();             /* extern */
M2C_UNK func_0200687c();             /* extern */
M2C_UNK func_020094a0();             /* extern */
M2C_UNK func_0200c050();    /* extern */
M2C_UNK func_02081914();    /* extern */

void func_02003cd8(M2C_UNK arg0, void *arg1) {
    func_02081914(arg1, 0, 0x40);
    M2C_FIELD(arg1, u16 *, 0) = 0U;
    M2C_FIELD(arg1, s8 *, 2)  = 0;
    func_0200c050(arg0, arg1 + 3, 7);
    if (M2C_FIELD(arg1, u8 *, 3) != 0) {
        M2C_FIELD(arg1, u16 *, 0) = (u16) (M2C_FIELD(arg1, u16 *, 0) | 1);
    }
    func_0200c050(arg0, arg1 + 6, 9);
    func_02006140(arg0, arg1 + 4);
    func_0200389c(arg0, arg1 + 8);
    func_0200389c(arg0, arg1 + 9);
    func_0200c050(arg0, arg1 + 0xA, 0xA);
    func_0200c050(arg0, arg1 + 0xC, 0xA);
    func_0200c050(arg0, arg1 + 0xE, 8);
    func_0200c050(arg0, arg1 + 0xF, 8);
    func_0200c050(arg0, arg1 + 0x10, 8);
    func_0200c050(arg0, arg1 + 0x11, 8);
    func_0200c050(arg0, arg1 + 0x14, 0x18);
    func_0200c050(arg0, arg1 + 0x18, 0x18);
    func_0200c050(arg0, arg1 + 0x1B, 4);
    func_0200687c(arg0, arg1 + 0x1C);
    func_020094a0(arg0, arg1 + 0x1E);
    func_0200c050(arg0, arg1 + 0x36, 0x50);
}
