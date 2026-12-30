#include "m2c.h"

M2C_UNK func_01ff9140();                         /* extern */
M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02052668();                         /* extern */
M2C_UNK func_02092f84();                         /* extern */

s32 func_02090b84(s32 arg0) {
    func_02052668(arg0 + 0x304);
    func_01ff9140(arg0 + 0x244);
    func_02092f84(arg0 + 0x218);
    func_01ff987c(arg0 + 0x108);
    return arg0;
}
