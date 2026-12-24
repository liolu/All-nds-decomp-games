#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_020649c4();                         /* extern */
M2C_UNK func_0207eca8();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_ov038_021fcbfc(s32 arg0) {
    func_02088ef4(arg0 + 0x3A8);
    func_0207eca8(arg0 + 0x338);
    func_0207eca8(arg0 + 0x2CC);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}
