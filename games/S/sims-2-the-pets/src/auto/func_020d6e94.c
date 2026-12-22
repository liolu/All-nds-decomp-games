/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d4cfc();                /* extern */
s32 func_020d4d14();                         /* extern */
M2C_UNK func_020d4d28();            /* extern */
s32 func_020d6b18();                 /* extern */
M2C_UNK func_020d6b8c();            /* extern */

void func_020d6e94(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    if (func_020d6b18(arg0, arg2) == 0) {
        return;
    }
    if (func_020d4d14(arg1) != 0) {
        func_020d6b8c(arg0, arg1);
    }
    func_020d4d28(arg1, 1);
    func_020d4cfc(arg1, M2C_FIELD(arg2, u16 *, 8));
    M2C_FIELD(arg2, s16 *, 0xA) = (s16) (M2C_FIELD(arg2, s16 *, 0xA) + 1);
}
