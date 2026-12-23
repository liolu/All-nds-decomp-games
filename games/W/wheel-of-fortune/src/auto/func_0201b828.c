/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02009f1c();                         /* extern */
M2C_UNK func_0200dca0();                         /* extern */
M2C_UNK func_0209555c();                         /* extern */

s32 func_0201b828(s32 arg0) {
    func_0200dca0(arg0 + 0xB0);
    func_02009f1c(arg0 + 0x74);
    func_0209555c(arg0);
    func_02008000(arg0);
    return arg0;
}
