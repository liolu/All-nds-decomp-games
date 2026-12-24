#include "m2c.h"

s32 func_0202e308(void *);                          /* extern */

s32 func_0202ea30(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_r1) {                              /* irregular */
        case 0:
            return 0;
        case 4:
            if (func_0202e308(arg0 + 0x18) != 0) {
                var_r0 = 2;
            } else {
                var_r0 = 3;
            }
            return var_r0;
        default:
            return 1;
    }
}
