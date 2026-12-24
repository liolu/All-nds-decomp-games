#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_0205b264();                         /* extern */
M2C_UNK func_020b5340();                         /* extern */
M2C_UNK func_020b554c();                            /* extern */
M2C_UNK func_020b56c8();                         /* extern */
M2C_UNK func_020b5818();                         /* extern */
M2C_UNK func_020b58d0();                         /* extern */
M2C_UNK func_020b5938();                         /* extern */
M2C_UNK func_020b5abc();                         /* extern */
M2C_UNK func_020b5c10();                         /* extern */

s32 func_020b4b04(s32 arg0) {
    func_020b554c();
    func_020b5340(arg0 + 0x10);
    func_020b56c8(arg0 + 0x1C);
    func_020b5818(arg0 + 0x2C);
    func_01ff9878(arg0 + 0x3C);
    func_01ff9878(arg0 + 0x14C);
    func_01ff9878(arg0 + 0x25C);
    func_01ff9878(arg0 + 0x36C);
    func_01ff9878(arg0 + 0x47C);
    func_020b58d0(arg0 + 0x5B4);
    func_020b5938(arg0 + 0x5C0);
    func_020b5abc(arg0 + 0x5C8);
    func_0205b264(arg0 + 0x118C);
    func_020b5c10(arg0 + 0x1198);
    return arg0;
}
