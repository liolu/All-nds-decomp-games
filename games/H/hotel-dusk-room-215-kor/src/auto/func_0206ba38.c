#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */
M2C_UNK func_0209bf88();                         /* extern */

s32 func_0206ba38(s32 arg0) {
    func_02089c14(arg0 + 0x38);
    func_0209bf88(arg0 + 4);
    func_02004f08(arg0);
    return arg0;
}
