/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021f44();                    /* extern */

void func_02021f1c(s32 arg0, s32 arg1) {
    if (arg1 >= 0) {
        func_02021f44(arg0, arg0 + 0x38 + (0x28 * M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3F8)));
        return;
    }
    func_02021f44(arg0, 0);
}
