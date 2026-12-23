/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083c08();                 /* extern */

void func_02036f84(void *arg0, s32 arg1, s16 arg2, s32 arg3) {
    if (arg1 != M2C_FIELD(arg0, s32 *, 0xC8)) {
        M2C_FIELD(arg0, s32 *, 0xC8) = arg1;
        func_02075f4c((s16) M2C_FIELD(arg0, s32 *, 0xC8), 0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0xCC) = arg2;
    func_02083c08(arg0, arg3);
}
