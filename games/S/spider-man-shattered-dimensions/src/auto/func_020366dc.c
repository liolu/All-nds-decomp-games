/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020368b8();                    /* extern */

void func_020366dc(s32 **arg0, s32 arg1, s32 arg2) {
    func_020368b8(**arg0 + (arg1 * 0x10), arg2);
}
