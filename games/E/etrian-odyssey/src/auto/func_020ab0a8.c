/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_020aad6c();                            /* extern */
M2C_UNK func_020aafcc();                            /* extern */

void func_020ab0a8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F4) == 0) {
        func_020aad6c(arg0);
        return;
    }
    func_020aafcc(arg0);
}
