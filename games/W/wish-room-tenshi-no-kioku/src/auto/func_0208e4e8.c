#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0208b1bc();                         /* extern */
M2C_UNK func_0208ce30();                         /* extern */

s32 func_0208e4e8(s32 arg0) {
    func_0208b1bc(arg0 + 0x11B4);
    func_0208ce30(arg0);
    func_02004f18(arg0);
    return arg0;
}
