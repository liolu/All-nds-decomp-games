#include "m2c.h"

s32 func_020a8980(M2C_UNK);                         /* extern */
s32 func_020a89d8(M2C_UNK);                         /* extern */
s32 func_020a8a20(M2C_UNK);                         /* extern */
s32 func_020a8c98(M2C_UNK);                         /* extern */

s32 func_0201fc18(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) - 0x61;
    switch (temp_r0) {
        case 0:
            return func_020a89d8(arg1);
        case 1:
            return func_020a8a20(arg1);
        case 2:
            return func_020a8980(arg1);
        case 3:
            return func_020a8c98(arg1);
    }
    return 0;
}
