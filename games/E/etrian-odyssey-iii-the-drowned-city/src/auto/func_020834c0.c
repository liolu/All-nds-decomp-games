/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020822c0();                              /* extern */

s32 func_020834c0(s32 arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = -1;
    if (func_020822c0() != NULL) {
        temp_r0 = func_020822c0();
        if (M2C_FIELD(temp_r0, s32 *, 0x298) == 1) {
            switch (arg0) {                         /* irregular */
                case 2:
                    var_r4 = M2C_FIELD(temp_r0, s32 *, 0x44);
                    break;
                case 0:
                    var_r4 = M2C_FIELD(temp_r0, s32 *, 0x2C);
                    break;
                case 1:
                    var_r4 = M2C_FIELD(temp_r0, s32 *, 0x3C);
                    break;
            }
        }
    }
    return var_r4;
}
