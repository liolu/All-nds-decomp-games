/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
M2C_UNK func_020956d8();               /* extern */

void func_020260d4(s32 arg0, s32 arg1, void *arg2) {
    if (arg2 == NULL) {
        func_02020b8c(0x1E64);
    }
    if (arg0 == 0) {
        return;
    }
    if (M2C_FIELD(arg2, s32 *, 0x103C) != arg1) {
        func_02020b8c(0x1E69);
    }
    func_020956d8(arg0, M2C_FIELD(arg2, s32 *, 0x1038), arg1);
}
