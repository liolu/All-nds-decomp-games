#include "m2c.h"

M2C_UNK func_020a5afc();                            /* extern */
M2C_UNK func_020a5bec();                            /* extern */

s32 func_020a5acc(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a5afc();
            break;
        case 1:
            func_020a5bec();
            break;
    }
    return 0;
}
