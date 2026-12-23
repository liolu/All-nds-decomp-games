/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204f37c();                            /* extern */
M2C_UNK func_0204f484();                            /* extern */
M2C_UNK func_0204f68c();                         /* extern */

void func_0204f144(void *arg0) {
    func_0204f68c(M2C_FIELD(arg0, s32 *, 0xC));
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0204f37c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_0204f37c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0204f484();
    }
}
