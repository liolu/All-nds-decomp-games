/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();               /* extern */
extern M2C_UNK data_021726e0;

void *func_020f8a68(s32 arg0, s32 arg1) {
    void *var_r0;

    var_r0 = *func_01ff95a0(&data_021726e0, M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x36));
    if (M2C_FIELD(var_r0, u16 *, 8) != 5) {
        var_r0 = NULL;
    }
    return var_r0;
}
