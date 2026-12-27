#include "m2c.h"

s32 func_ov002_0219f548();                       /* extern */
s32 func_ov002_021a11a0();                       /* extern */
s32 func_ov002_021a3fc0();                       /* extern */
s32 func_ov002_021a50fc();                       /* extern */

s32 func_ov002_021c9810(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    var_r2  = 0;
    switch (temp_r1) {                              /* irregular */
        case 18:
            var_r2 = func_ov002_021a11a0(M2C_FIELD(arg0, s32 *, 0x1C));
            break;
        case 6:
            var_r2 = func_ov002_021a50fc(M2C_FIELD(arg0, s32 *, 0x1C));
            break;
        case 7:
            var_r2 = func_ov002_021a3fc0(M2C_FIELD(arg0, s32 *, 0x1C));
            break;
        case 20:
            var_r2 = func_ov002_0219f548(M2C_FIELD(arg0, s32 *, 0x1C));
            break;
    }
    return var_r2;
}
