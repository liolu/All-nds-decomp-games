#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_020649c4();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_0208b0f0();                         /* extern */

s32 func_ov024_021fcc08(s32 arg0) {
    func_01ff987c(arg0 + 0x584);
    func_0208b0f0(arg0 + 0x458);
    func_02088ef4(arg0 + 0x2E8);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}
