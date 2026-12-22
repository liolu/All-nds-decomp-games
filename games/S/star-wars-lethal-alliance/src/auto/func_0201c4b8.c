#include "m2c.h"

M2C_UNK func_02002600();                         /* extern */
M2C_UNK func_0201b108();                         /* extern */

s32 func_0201c4b8(s32 arg0) {
    func_0201b108(arg0 + 0xBC);
    func_02002600(arg0);
    return arg0;
}
