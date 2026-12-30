#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0202f85c();                         /* extern */
M2C_UNK func_0202fd60();                         /* extern */
M2C_UNK func_020904e0();                         /* extern */
M2C_UNK func_020b3788();                         /* extern */

s32 func_02029c18(s32 arg0) {
    func_020904e0(arg0 + 0x14644);
    func_020b3788(arg0 + 0x14618);
    func_0202f85c(arg0 + 0x370);
    func_0202fd60(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}
