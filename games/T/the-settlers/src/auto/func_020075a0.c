/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200644c();                     /* extern */
M2C_UNK func_020065c8();                 /* extern */
M2C_UNK func_020075e8();                            /* extern */
s32 func_0200768c();                             /* extern */

s32 func_020075a0(void *arg0) {
    func_020065c8(arg0, func_0200644c(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0200768c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020075e8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
