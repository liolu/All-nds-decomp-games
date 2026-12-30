#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */
M2C_UNK func_0209d79c();                         /* extern */
M2C_UNK func_020a1060();                         /* extern */

s32 func_02030134(s32 arg0) {
    func_01ff987c(arg0 + 0x214);
    func_0209d79c(arg0 + 0x1B8);
    func_020a1060(arg0 + 0x164);
    func_02089c14(arg0 + 8);
    func_02004f08(arg0);
    return arg0;
}
