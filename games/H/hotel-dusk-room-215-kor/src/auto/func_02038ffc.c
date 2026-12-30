#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0203016c();                         /* extern */
M2C_UNK func_02038320();                         /* extern */

s32 func_02038ffc(s32 arg0) {
    func_02038320(arg0 + 0x348);
    func_0203016c(arg0);
    func_02004f08(arg0);
    return arg0;
}
