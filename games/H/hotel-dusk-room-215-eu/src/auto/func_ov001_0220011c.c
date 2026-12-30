#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_020804bc();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_ov001_0220011c(s32 arg0) {
    func_01ff987c(arg0 + 0xC708);
    func_020804bc(arg0 + 0xC69C);
    func_0208a708(arg0 + 0xC530);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
