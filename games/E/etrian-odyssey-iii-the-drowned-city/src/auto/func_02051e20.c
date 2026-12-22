/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02051e20(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg2) {                                 /* irregular */
        case 0:
            if ((u16) (M2C_FIELD(arg0, u16 *, 0xBC) & ~arg1) == 0) {
                var_r3 = 1;
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, u16 *, 0xBC) & arg1) {
                var_r3 = 1;
            }
            break;
    }
    return var_r3;
}
