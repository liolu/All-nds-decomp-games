/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001748();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0208d64c();                         /* extern */
M2C_UNK func_0208d670();                         /* extern */

s32 func_0208e4c8(s32 arg0) {
    func_02001748(arg0 + 0x48);
    func_0208d670(arg0 + 0x24);
    func_0208d64c(arg0 + 0x10);
    func_0203b81c(arg0);
    return arg0;
}
