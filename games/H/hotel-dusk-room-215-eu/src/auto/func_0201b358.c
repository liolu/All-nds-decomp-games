#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0201c6c8();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_0201b358(s32 arg0) {
    func_0201c6c8(arg0 + 0x184);
    func_0208a708(arg0 + 0x28);
    func_02004fc4(arg0);
    return arg0;
}
