#include "m2c.h"

M2C_UNK func_02004f08(s32);                         /* extern */
M2C_UNK func_0209bf88(s32);                         /* extern */

s32 func_0206cab8(s32 arg0) {
    func_0209bf88(arg0 + 8);
    func_02004f08(arg0);
    return arg0;
}
