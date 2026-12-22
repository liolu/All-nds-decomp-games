#include "m2c.h"

s32 func_0202e544();                                /* extern */

s32 func_0202e58c(void *arg0) {
    s32 var_r2;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0);
    var_r2  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            var_r2 = func_0202e544();
            break;
        case 1:
            if (M2C_FIELD(arg0, u16 *, 2) & 8) {
                var_r2 = 1;
            }
            break;
    }
    return var_r2;
}
