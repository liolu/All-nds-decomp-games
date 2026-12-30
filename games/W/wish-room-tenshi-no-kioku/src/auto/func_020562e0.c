#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_02058184();                         /* extern */
M2C_UNK func_0209b238();                         /* extern */

s32 func_020562e0(s32 arg0) {
    func_02058184(arg0 + 0x2F0);
    func_0209b238(arg0 + 0x14);
    func_02004f18(arg0);
    return arg0;
}
