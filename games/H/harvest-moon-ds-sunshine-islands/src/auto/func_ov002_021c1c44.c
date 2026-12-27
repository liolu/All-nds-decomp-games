#include "m2c.h"

s16 *func_02091bfc();                       /* extern */
s32 func_ov002_021b8a54();                          /* extern */
extern s32 data_02155b74;

s16 *func_ov002_021c1c44(s32 arg0, s16 *arg1) {
    s16 *var_r4;
    s32 temp_r0;

    var_r4  = NULL;
    temp_r0 = func_ov002_021b8a54();
    switch (temp_r0) {                              /* irregular */
        case 3:
            var_r4 = arg1;
            break;
        case 1:
            var_r4 = func_02091bfc(data_02155b74, *arg1);
            break;
        case 2:
            var_r4 = arg1;
            break;
    }
    return var_r4;
}
