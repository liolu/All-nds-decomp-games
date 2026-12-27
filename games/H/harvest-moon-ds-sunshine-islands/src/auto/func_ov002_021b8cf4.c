#include "m2c.h"

M2C_UNK func_ov002_021b8a04();       /* extern */
M2C_UNK func_ov002_021b94dc();                   /* extern */

s32 func_ov002_021b8cf4(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x3F3:
            func_ov002_021b8a04(arg0, 2);
            return 2;
        case 0x3F5:
            func_ov002_021b94dc(M2C_FIELD(arg0, s32 *, 0x50));
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
        /* fallthrough */
        default:
            return 1;
    }
}
