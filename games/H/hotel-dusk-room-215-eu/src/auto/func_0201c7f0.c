#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_02066ee4();                         /* extern */
M2C_UNK func_02068894();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_0201c7f0(s32 arg0) {
    func_02068894(arg0 + 0x2a8);
    func_02066ee4(arg0 + 0x184);
    func_0208a708(arg0 + 0x10);
    func_02004fc4(arg0);
    return arg0;
}
