#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02066bbc();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */

s32 func_020233f8(s32 arg0) {
    func_02066bbc(arg0 + 0x184);
    func_02089c14(arg0 + 0x28);
    func_02004f08(arg0);
    return arg0;
}
