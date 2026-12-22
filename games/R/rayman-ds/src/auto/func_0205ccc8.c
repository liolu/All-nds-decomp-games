/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02090f70();                   /* extern */

s32 func_0205ccc8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *var_r4;

    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0) & 0x19;
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    temp_r0_2 = func_02090f70(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x24),
                              M2C_FIELD(arg0, s32 *, 0x20));
    var_r4    = M2C_FIELD(arg0, void **, 8);
    if (var_r4 == NULL) {
        return temp_r0_2;
    }
    do {
        temp_r0 = func_0205ccc8(var_r4);
        var_r4  = M2C_FIELD(var_r4, void **, 0x14);
    } while (var_r4 != NULL);
    return temp_r0;
}
