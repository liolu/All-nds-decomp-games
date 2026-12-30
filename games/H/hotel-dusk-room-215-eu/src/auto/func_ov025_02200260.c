#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_0208c904();                         /* extern */
M2C_UNK func_0209b134();                         /* extern */
M2C_UNK func_020ddca8(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_ov025_02200260(s32 arg0) {
    func_01ff987c(arg0 + 0x1968);
    func_0209b134(arg0 + 0x1950);
    func_0209b134(arg0 + 0x1944);
    func_020ddca8(arg0 + 0x4F4, 0x190, 0xC, func_0209b134);
    func_0208c904(arg0 + 0x480);
    func_0208c904(arg0 + 0x448);
    func_0208a708(arg0 + 0x2DC);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
