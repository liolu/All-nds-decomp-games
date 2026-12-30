#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_020804bc();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_0209b0dc();                         /* extern */

s32 func_ov014_0220012c(s32 arg0) {
    func_0209b0dc(arg0 + 0x184DC);
    func_0209b0dc(arg0 + 0x184D4);
    func_0208a708(arg0 + 0x18378);
    func_020804bc(arg0 + 0x2C0);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
