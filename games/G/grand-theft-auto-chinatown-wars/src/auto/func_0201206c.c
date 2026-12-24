/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fbac();                   /* extern */
M2C_UNK func_020108e0();               /* extern */
M2C_UNK func_02010a1c();                         /* extern */
extern M2C_UNK data_0217be40;

void func_0201206c(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        if ((u32) (arg1 - 0x38) <= 1U) {
            func_0200fbac(&data_0217be40);
            return;
        }
        func_020108e0(arg0, arg0 + (0xB8 * arg1), 1);
        func_02010a1c(arg1);
    }
}
