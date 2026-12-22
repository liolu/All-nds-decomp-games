/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020017b0(void *arg0) {
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 4) & 8) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_r0_2 == NULL) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD(temp_r0_2, s32 *, 0x28);
        }
        return var_r0;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32 *, 0x10);
}
