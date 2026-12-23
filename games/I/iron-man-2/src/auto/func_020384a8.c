/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020373ac();                             /* extern */
M2C_UNK func_02168c34();            /* extern */

s32 func_020384a8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xAC) = func_020373ac(arg1);
    func_02168c34(M2C_FIELD(arg0, s32 *, 0xAC), arg0 + 0xB0, 0x40);
    return 1;
}
