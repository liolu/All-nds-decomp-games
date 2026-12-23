/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203beb0();                  /* extern */
M2C_UNK func_0203bf04();                  /* extern */

void func_0203bf34(s32 *arg0, s32 arg1) {
    if (*arg0 != arg1) {
        func_0203bf04(arg0, 0);
        func_0203beb0(arg0, arg1);
    }
}
