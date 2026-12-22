#include "m2c.h"

M2C_UNK func_02020024();                         /* extern */
M2C_UNK func_020200ec();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */

s32 func_020214cc(s32 arg0) {
    func_02020024(arg0 + 0x34);
    func_02020024(arg0 + 0x30);
    func_02020024(arg0 + 0x2C);
    func_020200ec(arg0);
    func_020271a0(arg0);
    return arg0;
}
