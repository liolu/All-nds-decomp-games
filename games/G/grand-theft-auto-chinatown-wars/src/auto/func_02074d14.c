/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075210();                         /* extern */

void func_02074d14(void *arg0, s32 arg1) {
    func_02075210(arg0 + (arg1 * 8));
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}
