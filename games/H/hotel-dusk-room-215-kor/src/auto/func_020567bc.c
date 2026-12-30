#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0205865c();                         /* extern */
M2C_UNK func_0209ccdc();                         /* extern */

s32 func_020567bc(s32 arg0) {
    func_0205865c(arg0 + 0x2F0);
    func_0209ccdc(arg0 + 0x14);
    func_02004f08(arg0);
    return arg0;
}
