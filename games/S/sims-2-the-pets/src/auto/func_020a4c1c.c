/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                        /* extern */
extern M2C_UNK data_02139d3c;

s32 func_020a4c1c(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x818) != 0) {
        var_r4 = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x10) & 2) && (var_r4 != 0)) {
        return 1;
    }
    return 0;
}
