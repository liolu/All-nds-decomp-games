/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200da84();                         /* extern */

void func_0200da98(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 1) {
        func_0200da84(arg1);
    }
    *arg0 = arg1 + (0x24 * arg2);
}
