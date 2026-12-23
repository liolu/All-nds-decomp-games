/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020963ac();                             /* extern */

void func_0209ebc4(s32 *arg0, s32 arg1) {
    *arg0 = 0x1000;
    if (func_020963ac(arg1) == 2) {
        *arg0 = 0x2000;
    }
}
