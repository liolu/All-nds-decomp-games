#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0202fd60();                         /* extern */
M2C_UNK func_02037e24();                         /* extern */

s32 func_02038b00(s32 arg0) {
    func_02037e24(arg0 + 0x348);
    func_0202fd60(arg0);
    func_02004f18(arg0);
    return arg0;
}
