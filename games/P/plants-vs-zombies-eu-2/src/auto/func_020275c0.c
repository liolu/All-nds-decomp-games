/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004a44();                         /* extern */
M2C_UNK func_02004f58();       /* extern */
s32 func_02007680();              /* extern */
M2C_UNK func_02009f9c();                         /* extern */

void func_020275c0(s32 arg0, void *arg1) {
    if (arg1 == NULL) {
        func_02004f58(arg0 + 0x20D4, 0, 1);
        func_02004a44(arg0 + 0x20F8);
        func_02009f9c(arg0 + 0x10);
        return;
    }
    if (func_02007680(arg0 + 0x58, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4)) != 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 8) = 0;
    func_02004f58(arg0 + 0x20D4, 1);
}
