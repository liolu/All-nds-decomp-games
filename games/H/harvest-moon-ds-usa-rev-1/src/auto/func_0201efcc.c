#include "m2c.h"

s32 func_020b385c(M2C_UNK);                         /* extern */
s32 func_020b38b4(M2C_UNK);                         /* extern */
s32 func_020b38fc(M2C_UNK);                         /* extern */
s32 func_020b3b74(M2C_UNK);                         /* extern */

s32 func_0201efcc(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) - 0x61;
    switch (temp_r0) {
        case 0:
            return func_020b38b4(arg1);
        case 1:
            return func_020b38fc(arg1);
        case 2:
            return func_020b385c(arg1);
        case 3:
            return func_020b3b74(arg1);
    }
    return 0;
}
