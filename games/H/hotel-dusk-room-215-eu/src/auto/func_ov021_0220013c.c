#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_0208c904();                         /* extern */

s32 func_ov021_0220013c(s32 arg0) {
    func_01ff987c(arg0 + 0x770);
    func_01ff987c(arg0 + 0x660);
    func_0208a708(arg0 + 0x4F8);
    func_0208c904(arg0 + 0x4D4);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
