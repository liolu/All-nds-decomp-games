/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 *func_020a6cd8();  /* extern */

s32 *func_020a6e34(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    s32 *temp_ip;

    temp_ip = M2C_FIELD(arg1, s32 **, 0x1C);
    if (temp_ip != NULL) {
        *temp_ip += 1;
        return M2C_FIELD(arg1, s32 **, 0x1C);
    }
    return func_020a6cd8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x20), arg2);
}
