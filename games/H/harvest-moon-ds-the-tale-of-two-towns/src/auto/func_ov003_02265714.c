/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200134c();        /* extern */
void *func_ov003_022634b0();                     /* extern */

void *func_ov003_02265714(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r7;
    void *temp_r0;
    void *temp_r0_2;

    var_r7  = arg1;
    temp_r0 = func_ov003_022634b0(0x18);
    if (var_r7 == 0) {
        var_r7 = 8;
    }
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)    = var_r7;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = var_r7;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
    if (var_r7 == 0) {
        M2C_FIELD(temp_r0, void **, 0x14) = NULL;
    } else {
        temp_r0_2                         = func_ov003_022634b0(var_r7 * M2C_FIELD(temp_r0, s32 *, 8));
        M2C_FIELD(temp_r0, void **, 0x14) = temp_r0_2;
        func_0200134c(temp_r0_2, 0, M2C_FIELD(temp_r0, s32 *, 4) * M2C_FIELD(temp_r0, s32 *, 8));
    }
    return temp_r0;
}
