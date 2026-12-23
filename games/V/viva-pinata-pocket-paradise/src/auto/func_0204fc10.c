/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_0204fa7c();                         /* extern */
M2C_UNK func_0204fcb0();                            /* extern */
M2C_UNK func_0209874c(); /* extern */
extern M2C_UNK func_0200399c;

void *func_0204fc10(void *arg0) {
    s32 temp_r0;

    func_0204fcb0();
    func_0204fa7c(arg0 + 0x98);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 != 0) {
        func_02004184(temp_r0 + 4, arg0 + 0x90);
    }
    func_0209874c(arg0 + 0x64, 5, 8, &func_0200399c);
    return arg0;
}
