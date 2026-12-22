/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020526e8();                      /* extern */
void *func_0205326c();                        /* extern */
M2C_UNK func_0205334c();                      /* extern */

void *func_02054e60(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0x1C);
    if (var_r4 == NULL) {
        return arg0;
    }
    do {
        if (M2C_FIELD(var_r4, s32 *, 0x44) == 0) {
            M2C_FIELD(var_r4, s32 *, 4) = (s32) (M2C_FIELD(var_r4, s32 *, 4) & ~2);
        } else {
            func_020526e8(var_r4);
            M2C_FIELD(var_r4, s32 *, 4) = (s32) (M2C_FIELD(var_r4, s32 *, 4) | 2);
        }
        M2C_FIELD(var_r4, s32 *, 4) = (s32) (M2C_FIELD(var_r4, s32 *, 4) | 1);
        func_0205334c(var_r4);
        temp_r1 = M2C_FIELD(var_r4, s32 *, 4);
        if ((temp_r1 & 8) || (var_r0 = temp_r1 & 4, (var_r0 != 0))) {
            var_r0 = (s32) func_0205326c(var_r4);
        }
        var_r4 = M2C_FIELD(var_r4, void **, 0x24);
    } while (var_r4 != NULL);
    return (void *) var_r0;
}
