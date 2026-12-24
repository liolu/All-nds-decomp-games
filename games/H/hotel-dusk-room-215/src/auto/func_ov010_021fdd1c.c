#include "m2c.h"

M2C_UNK func_02026e68();             /* extern */
s32 func_ov010_021fdc64();           /* extern */

s32 func_ov010_021fdd1c(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0x68C) == func_ov010_021fdc64(arg0, 0)) &&
        (M2C_FIELD(arg0, s8 *, 0x68D) == func_ov010_021fdc64(arg0, 1)) &&
        (M2C_FIELD(arg0, s8 *, 0x68E) == func_ov010_021fdc64(arg0, 2))) {
        func_02026e68(arg0 + 0xC, 0);
        return 1;
    }
    return 0;
}
