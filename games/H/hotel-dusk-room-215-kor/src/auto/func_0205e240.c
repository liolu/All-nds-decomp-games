#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0205efa4();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */

s32 func_0205e240(s32 arg0) {
    func_02089c14(arg0 + 0x1DC);
    func_0205efa4(arg0 + 0x24);
    func_02004f08(arg0);
    return arg0;
}
