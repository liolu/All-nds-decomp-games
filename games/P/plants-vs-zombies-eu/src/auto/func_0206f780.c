/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0205001c();                            /* extern */
s32 func_0206ef18();                     /* extern */
M2C_UNK func_0206f750();                         /* extern */
M2C_UNK func_0206f918();                      /* extern */

void func_0206f780(void *arg0) {
    if (func_0206ef18(arg0, M2C_FIELD(arg0, s32 *, 0x69C)) == 0) {
        return;
    }
    func_0205001c();
    M2C_FIELD(arg0, s32 *, 0x6A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x69C) = 0;
    M2C_FIELD(arg0, s32 *, 0x6AC) = -1;
    func_0206f750(M2C_FIELD(arg0, s32 *, 0x6B0));
    func_0206f918(arg0);
}
