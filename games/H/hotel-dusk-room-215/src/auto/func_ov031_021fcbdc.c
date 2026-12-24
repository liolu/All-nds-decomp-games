#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_0202fc5c();                         /* extern */
M2C_UNK func_020649c4();                         /* extern */
M2C_UNK func_0208f86c();                         /* extern */

s32 func_ov031_021fcbdc(s32 arg0) {
    func_0208f86c(arg0 + 0x640);
    func_0202fc5c(arg0 + 0x2A8);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}
