/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02058bc0();                                /* extern */
extern void *data_020ca580;

s32 func_02058b74(void) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02058bc0() != 0) &&
        ((M2C_FIELD(data_020ca580, u8 *, 0x6245) != 0) || (M2C_FIELD(data_020ca580, u16 *, 0x621E) & 3))) {
        var_r4 = 1;
    }
    return var_r4;
}
