/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02045bc4();                        /* extern */

s32 func_02047458(s32 arg0, s32 arg1, s32 arg2) {
    if ((func_02045bc4(arg1, arg2) != 0) ||
        ((func_02045bc4(arg2, arg1) == 0) && (func_02045bc4(arg1 + 0xC, arg2 + 0xC) != 0))) {
        return 1;
    }
    return 0;
}
