/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021185bc(void **arg0) {
    void *var_r1;

    var_r1 = M2C_FIELD(*arg0, void **, 0x5C4);
    if (var_r1 != 0) {
        do {
            if ((M2C_FIELD(var_r1, s32 *, 8) != 0) && (M2C_FIELD(var_r1, s32 *, 0) != 3)) {
                return 1;
            }
            var_r1 = M2C_FIELD(var_r1, void **, 0x20);
        } while (var_r1 != 0);
    }
    return 0;
}
