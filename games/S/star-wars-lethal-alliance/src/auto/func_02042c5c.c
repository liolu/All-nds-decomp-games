#include "m2c.h"

M2C_UNK func_02002600();                         /* extern */
M2C_UNK func_02002a20();                         /* extern */

s32 func_02042c5c(s32 arg0) {
    func_02002a20(arg0 + 0xF4);
    func_02002a20(arg0 + 0xE0);
    func_02002600(arg0);
    return arg0;
}
