#include "m2c.h"

s32 func_ov001_021c3220(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x1FC);
    if (temp_r1 != 0) {
        if (M2C_FIELD(temp_r1, s32 *, 0x884) != 0) {
            return 1;
        }
        if (M2C_FIELD(temp_r1, s32 *, 0x768) & 0x10) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            return 2;
        }
    }
    return 0;
}
