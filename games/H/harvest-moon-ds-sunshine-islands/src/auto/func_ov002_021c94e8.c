#include "m2c.h"

s32 func_ov002_02196634();                       /* extern */
s32 func_ov002_02198afc();                       /* extern */
s32 func_ov002_021c6138();                       /* extern */

s32 func_ov002_021c94e8(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    var_r2  = 0;
    switch (temp_r1) {                              /* irregular */
        case 22:
            var_r2 = func_ov002_02198afc(M2C_FIELD(arg0, s32 *, 0x1C));
            break;
        case 23:
            var_r2 = func_ov002_021c6138(M2C_FIELD(arg0, s32 *, 0x1C));
            break;
        case 24:
            var_r2 = func_ov002_02196634(M2C_FIELD(arg0, s32 *, 0x1C));
            break;
    }
    return var_r2;
}
