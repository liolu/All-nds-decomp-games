/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018054();                         /* extern */

void func_02018068(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 1) {
        func_02018054(arg1);
    }
    *arg0 = arg1 + (0x24 * arg2);
}
