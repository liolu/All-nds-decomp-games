#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_020649c4();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_0208b0f0();                         /* extern */
M2C_UNK func_020995f0();                         /* extern */
M2C_UNK func_020dbb00(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_ov025_021fcd20(s32 arg0) {
    func_01ff987c(arg0 + 0x1968);
    func_020995f0(arg0 + 0x1950);
    func_020995f0(arg0 + 0x1944);
    func_020dbb00(arg0 + 0x4F4, 0x190, 0xC, func_020995f0);
    func_0208b0f0(arg0 + 0x480);
    func_0208b0f0(arg0 + 0x448);
    func_02088ef4(arg0 + 0x2DC);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}
