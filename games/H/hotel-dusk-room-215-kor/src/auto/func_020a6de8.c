#include "m2c.h"

M2C_UNK func_020a6e18();                            /* extern */
M2C_UNK func_020a6f08();                            /* extern */

s32 func_020a6de8(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a6e18();
            break;
        case 1:
            func_020a6f08();
            break;
    }
    return 0;
}
