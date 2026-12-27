#include "m2c.h"

s32 func_020ae0e4(M2C_UNK);                         /* extern */
s32 func_020ae090(M2C_UNK);                         /* extern */
s32 func_020addb8(M2C_UNK);                         /* extern */
s32 func_020add64(M2C_UNK);                         /* extern */

s32 func_02017450(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) - 0x61;
    switch (temp_r0) {
        case 0:
            return func_020ae090(arg1);
        case 1:
            return func_020addb8(arg1);
        case 2:
            return func_020ae0e4(arg1);
        case 3:
            return func_020add64(arg1);
    }
    return 0;
}
