/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02080c5c();                              /* extern */

s32 func_02081980(s32 arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = -1;
    if (func_02080c5c() != NULL) {
        temp_r0 = func_02080c5c();
        if (M2C_FIELD(temp_r0, s32 *, 0xC4) == 1) {
            switch (arg0) {                         /* irregular */
                case 2:
                    var_r4 = M2C_FIELD(temp_r0, s32 *, 0x3C);
                    break;
                case 0:
                    var_r4 = M2C_FIELD(temp_r0, s32 *, 0x24);
                    break;
                case 1:
                    var_r4 = M2C_FIELD(temp_r0, s32 *, 0x34);
                    break;
            }
        }
    }
    return var_r4;
}
