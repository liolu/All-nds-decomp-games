/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov003_022ad370;

s32 func_ov003_022852c0(s32 arg0) {
    s32 var_ip;

    var_ip = 1;
    if ((arg0 != -1) && (arg0 != 0x7F000001)) {
        if ((arg0 & M2C_FIELD(&data_ov003_022ad370, s32 *, 0x10)) !=
            (M2C_FIELD(&data_ov003_022ad370, s32 *, 0x50) & M2C_FIELD(&data_ov003_022ad370, s32 *, 0x10))) {
            var_ip = 0;
        }
    }
    return var_ip;
}
