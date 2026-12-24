#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_020649c4();                         /* extern */
M2C_UNK func_0207eca8();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_02099598();                         /* extern */

s32 func_ov014_021fcbec(s32 arg0) {
    func_02099598(arg0 + 0x184DC);
    func_02099598(arg0 + 0x184D4);
    func_02088ef4(arg0 + 0x18378);
    func_0207eca8(arg0 + 0x2C0);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}
