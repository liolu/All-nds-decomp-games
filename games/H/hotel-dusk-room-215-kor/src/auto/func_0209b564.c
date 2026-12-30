#include "m2c.h"

M2C_UNK func_02004f08(s32);                         /* extern */
M2C_UNK func_0209b968(s32);                         /* extern */

s32 func_0209b564(s32 arg0) {
    func_0209b968(arg0 + 0x10);
    func_0209b968(arg0 + 4);
    func_02004f08(arg0);
    return arg0;
}
