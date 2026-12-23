/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02086d10();                         /* extern */

void func_02031e44(s32 arg0) {
    if (arg0 != 0) {
        func_02086d10(arg0 + 0x380);
        func_02086d10(arg0 + 0x1C);
        func_02008000(arg0);
    }
}
