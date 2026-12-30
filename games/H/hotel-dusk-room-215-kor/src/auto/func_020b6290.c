#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_0205bbbc();                         /* extern */
M2C_UNK func_020b6b84();                         /* extern */
M2C_UNK func_020b6ddc();                            /* extern */
M2C_UNK func_020b6f58();                         /* extern */
M2C_UNK func_020b70cc();                         /* extern */
M2C_UNK func_020b71a8();                         /* extern */
M2C_UNK func_020b7210();                         /* extern */
M2C_UNK func_020b7394();                         /* extern */
M2C_UNK func_020b74e8();                         /* extern */

s32 func_020b6290(s32 arg0) {
    func_020b6ddc();
    func_020b6b84(arg0 + 0x10);
    func_020b6f58(arg0 + 0x1C);
    func_020b70cc(arg0 + 0x2C);
    func_01ff9878(arg0 + 0x3C);
    func_01ff9878(arg0 + 0x14C);
    func_01ff9878(arg0 + 0x25C);
    func_01ff9878(arg0 + 0x36C);
    func_01ff9878(arg0 + 0x47C);
    func_020b71a8(arg0 + 0x5B4);
    func_020b7210(arg0 + 0x5C0);
    func_020b7394(arg0 + 0x5C8);
    func_0205bbbc(arg0 + 0x118C);
    func_020b74e8(arg0 + 0x1198);
    return arg0;
}
