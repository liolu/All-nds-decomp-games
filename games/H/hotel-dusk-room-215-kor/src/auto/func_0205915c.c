#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0205a8e8();                         /* extern */
M2C_UNK func_0205a92c();                         /* extern */
M2C_UNK func_0205a9bc();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */

s32 func_0205915c(s32 arg0) {
    func_02089c14(arg0 + 0x3BC);
    func_0205a9bc(arg0 + 0x390);
    func_0205a8e8(arg0 + 0x364);
    func_0205a92c(arg0 + 0x34C);
    func_01ff987c(arg0 + 0xB4);
    func_02004f08(arg0);
    return arg0;
}
