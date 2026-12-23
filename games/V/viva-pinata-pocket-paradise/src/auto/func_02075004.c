/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075040();                 /* extern */
M2C_UNK func_0208c11c();                 /* extern */

void *func_02075004(void *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4) {
    func_0208c11c(arg1, arg0);
    M2C_FIELD(arg0, s16 *, 0x182) = arg3;
    M2C_FIELD(arg0, s16 *, 0x180) = arg2;
    M2C_FIELD(arg0, s16 *, 0x188) = 0;
    M2C_FIELD(arg0, s8 *, 0x186)  = 0;
    M2C_FIELD(arg0, s8 *, 0x185)  = 0;
    M2C_FIELD(arg0, s8 *, 0x184)  = 1;
    func_02075040(arg0, arg4);
    return arg0;
}
