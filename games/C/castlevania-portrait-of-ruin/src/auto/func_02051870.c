/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_02051870(void) {
    s32 var_r3;

    var_r3 = 1;
    if (!(M2C_FIELD(data_020ca580, u16 *, 0x621E) & 0xF03) && (M2C_FIELD(data_020ca580, u8 *, 0x6245) == 0)) {
        var_r3 = 0;
    }
    if (var_r3 != 0) {
        return 1;
    }
    return 0;
}
