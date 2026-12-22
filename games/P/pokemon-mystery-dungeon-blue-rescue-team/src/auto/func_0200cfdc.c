/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02006140();               /* extern */
M2C_UNK func_0200c050();      /* extern */

void func_0200cfdc(M2C_UNK arg0, u8 *arg1) {
    u8 sp0;
    s8 var_r0;

    func_0200c050(arg0, arg1, 4);
    func_02006140(arg0, arg1 + 4);
    func_0200c050(arg0, arg1 + 8, 0x18);
    func_0200c050(arg0, arg1 + 0xC, 9);
    func_0200c050(arg0, arg1 + 0x10, 0x20);
    func_0200c050(arg0, arg1 + 0x14, 0x50);
    func_0200c050(arg0, arg1 + 0x1E, 8);
    func_0200c050(arg0, arg1 + 0x1F, 8);
    func_0200c050(arg0, arg1 + 0x20, 8);
    func_0200c050(arg0, arg1 + 0x24, 0x20);
    func_0200c050(arg0, arg1 + 0x28, 0x20);
    func_0200c050(arg0, arg1 + 0x2C, 8);
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg1, s8 *, 0x2D) = var_r0;
}
