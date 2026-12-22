/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02032fb0();                                /* extern */
M2C_UNK func_02032fc0();                            /* extern */
u32 func_020bae68();       /* extern */
extern M2C_UNK data_0212352c;
extern M2C_UNK data_02140654;
extern M2C_UNK data_02140bc8;

u8 func_02032a98(void) {
    u8 var_r2;

    M2C_FIELD(&data_02140654, s8 *, 0x691) = 1;
    if (func_02032fb0() == 0) {
        func_02032fc0();
    }
    if (func_020bae68(&data_02140bc8, &data_0212352c, 0xD128) >= 0xD128U) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(&data_02140654, s8 *, 0x691) = 0;
    return var_r2;
}
