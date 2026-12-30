#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0202fc68();                         /* extern */
M2C_UNK func_0203016c();                         /* extern */
M2C_UNK func_02091b84();                         /* extern */
M2C_UNK func_020b4be8();                         /* extern */

s32 func_0202a57c(s32 arg0) {
    func_02091b84(arg0 + 0x14644);
    func_020b4be8(arg0 + 0x14618);
    func_0202fc68(arg0 + 0x370);
    func_0203016c(arg0 + 4);
    func_02004f08(arg0);
    return arg0;
}
