#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0205a410();                         /* extern */
M2C_UNK func_0205a454();                         /* extern */
M2C_UNK func_0205a4e4();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_02058c84(s32 arg0) {
    func_02089344(arg0 + 0x3BC);
    func_0205a4e4(arg0 + 0x390);
    func_0205a410(arg0 + 0x364);
    func_0205a454(arg0 + 0x34C);
    func_01ff987c(arg0 + 0xB4);
    func_02004f18(arg0);
    return arg0;
}
