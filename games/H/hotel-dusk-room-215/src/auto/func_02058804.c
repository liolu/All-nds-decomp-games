#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02059f90();                         /* extern */
M2C_UNK func_02059fd4();                         /* extern */
M2C_UNK func_0205a064();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_02058804(s32 arg0) {
    func_02088ef4(arg0 + 0x3BC);
    func_0205a064(arg0 + 0x390);
    func_02059f90(arg0 + 0x364);
    func_02059fd4(arg0 + 0x34C);
    func_01ff987c(arg0 + 0xB4);
    func_02004f30(arg0);
    return arg0;
}
