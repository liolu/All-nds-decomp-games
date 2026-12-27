#include "m2c.h"

s32 func_020af404(M2C_UNK);                         /* extern */
s32 func_020af3b0(M2C_UNK);                         /* extern */
s32 func_020af0d8(M2C_UNK);                         /* extern */
s32 func_020af084(M2C_UNK);                         /* extern */

s32 func_02017554(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) - 0x61;
    switch (temp_r0) {
        case 0:
            return func_020af3b0(arg1);
        case 1:
            return func_020af0d8(arg1);
        case 2:
            return func_020af404(arg1);
        case 3:
            return func_020af084(arg1);
    }
    return 0;
}
