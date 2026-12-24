#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0208b0f0();                         /* extern */
M2C_UNK func_0208cd64();                         /* extern */

s32 func_0208e41c(s32 arg0) {
    func_0208b0f0(arg0 + 0x11B4);
    func_0208cd64(arg0);
    func_02004f30(arg0);
    return arg0;
}
