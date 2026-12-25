/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020268a8();
s32 func_02026994(void **arg0, u32 arg1) {
    void *var_r0;

    var_r0 = M2C_FIELD(*arg0, void **, 0x10);
    if (var_r0 != 0) {
        do {
            if (((u32) M2C_FIELD(var_r0, u16 *, 0) <= arg1) && (arg1 <= (u32) M2C_FIELD(var_r0, u16 *, 2))) {
                return func_020268a8(var_r0, arg1);
            }
            var_r0 = M2C_FIELD(var_r0, void **, 8);
        } while (var_r0 != 0);
    }
    return 0xFFFF;
}
