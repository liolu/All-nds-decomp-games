#include "m2c.h"

M2C_UNK func_020455d0();                         /* extern */
M2C_UNK func_0205e364();                         /* extern */
M2C_UNK func_020ba950();                         /* extern */

s32 func_020ba908(s32 arg0) {
    func_020ba950(arg0 + 0xD8);
    func_0205e364(arg0);
    func_020455d0(arg0);
    return arg0;
}
