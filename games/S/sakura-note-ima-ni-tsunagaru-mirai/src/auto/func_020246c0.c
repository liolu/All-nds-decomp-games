#include "m2c.h"

M2C_UNK func_01ffe5e0();                            /* extern */
M2C_UNK func_01ffe614();                /* extern */

void func_020246c0(M2C_UNK arg0, void *arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= (s32) M2C_FIELD(arg1, s32 *, 0x2C))) {
        func_01ffe5e0();
        return;
    }
    func_01ffe614(arg0, M2C_FIELD(arg1, s32 *, 0x28) + (arg2 * 0x10));
}
