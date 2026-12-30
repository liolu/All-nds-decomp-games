#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0205ac44();                         /* extern */
M2C_UNK func_0205ac88();                         /* extern */
M2C_UNK func_0205ad18();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_020594b8(s32 arg0) {
    func_0208a708(arg0 + 0x3BC);
    func_0205ad18(arg0 + 0x390);
    func_0205ac44(arg0 + 0x364);
    func_0205ac88(arg0 + 0x34C);
    func_01ff987c(arg0 + 0xB4);
    func_02004fc4(arg0);
    return arg0;
}
