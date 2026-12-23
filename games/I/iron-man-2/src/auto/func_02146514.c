/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021004d8();                         /* extern */
M2C_UNK func_02145b3c();                         /* extern */

void func_02146514(s32 arg0, s32 *arg1) {
    func_02145b3c(arg0 + 0x184);
    if (*arg1 == 0x49646C65) {
        func_021004d8(arg0 + 0x158);
    }
}
