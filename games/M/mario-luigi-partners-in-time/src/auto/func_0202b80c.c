/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203eecc();                   /* extern */
M2C_UNK func_0203f828();                   /* extern */
extern M2C_UNK data_02060d94;
extern M2C_UNK data_02060dc0;

s32 func_0202b80c(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_02060dc0, s32 *, 0xC) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 2;
    }
    func_0203eecc(&data_02060dc0);
    func_0203f828(&data_02060d94);
    return 0;
}
