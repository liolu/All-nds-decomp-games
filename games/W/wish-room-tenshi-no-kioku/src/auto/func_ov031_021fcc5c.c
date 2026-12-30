#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020254b0();                         /* extern */
M2C_UNK func_0202fd60();                         /* extern */
M2C_UNK func_02064e78();                         /* extern */
M2C_UNK func_0208f938();                         /* extern */

s32 func_ov031_021fcc5c(s32 arg0) {
    func_0208f938(arg0 + 0x640);
    func_0202fd60(arg0 + 0x2A8);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
