/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b904();                                /* extern */
M2C_UNK func_0201b9f4();               /* extern */
M2C_UNK func_02136e14();               /* extern */

void func_0201bac4(s32 arg0) {
    if (func_0201b904() != 0) {
        func_02136e14(arg0 + 0x44, 0, 0x60);
        func_0201b9f4(arg0, 0, 1);
    }
}
