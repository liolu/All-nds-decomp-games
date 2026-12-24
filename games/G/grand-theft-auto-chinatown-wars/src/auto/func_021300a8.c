/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02130018();
s32 func_021300a8(void **arg0, u32 arg1) {
    void *var_r0;

    var_r0 = M2C_FIELD(*arg0, void **, 0x10);
    if (var_r0 != NULL) {
        do {
            if (((u32) M2C_FIELD(var_r0, u16 *, 0) <= arg1) && (arg1 <= (u32) M2C_FIELD(var_r0, u16 *, 2))) {
                return func_02130018((s32) var_r0, (s32) arg1);
            }
            var_r0 = M2C_FIELD(var_r0, void **, 8);
        } while (var_r0 != NULL);
    }
    return 0xFFFF;
}
