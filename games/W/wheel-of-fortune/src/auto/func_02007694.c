/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020aa050();                    /* extern */

void func_02007694(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_020aa050(0x0400106C, arg0);
        return;
    }
    func_020aa050(0x0400006C, arg0);
}
