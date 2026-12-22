#include "m2c.h"

M2C_UNK func_0209d0d0(); /* extern */
s32 func_020a9e28();                                /* extern */

void func_020a993c(s32 arg0) {
    if ((func_020a9e28() & 1) && (arg0 != -1)) {
        func_0209d0d0(0x50, 0x32, (u16) (arg0 + 0x534), 3, 8);
        return;
    }
    func_0209d0d0(0x50, 0x32, 0xFFFFU, 3, 8);
}
