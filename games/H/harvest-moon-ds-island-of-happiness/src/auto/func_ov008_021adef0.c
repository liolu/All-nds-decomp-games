#include "m2c.h"

s32 func_ov008_021a7634();                          /* extern */
s32 func_ov008_021ada2c();                       /* extern */
M2C_UNK func_ov008_021ada60();                   /* extern */
M2C_UNK func_ov008_021add68();                      /* extern */
s32 func_ov008_021ade48();                          /* extern */
M2C_UNK func_ov008_021b6240();               /* extern */
extern s32 data_ov008_021fceec;

s32 func_ov008_021adef0(void) {
    s32 var_r4;

    if (data_ov008_021fceec != 0) {
        var_r4 = func_ov008_021ade48();
        if (var_r4 == 0) {
            func_ov008_021ada60(data_ov008_021fceec);
            if (func_ov008_021ada2c(data_ov008_021fceec) != 0) {
                data_ov008_021fceec = 0;
            }
            var_r4 = -0x1A;
        }
        func_ov008_021add68();
    } else if (func_ov008_021a7634() == 0) {
        var_r4 = -0x1A;
    } else {
        func_ov008_021b6240(0);
        var_r4 = 0;
    }
    return var_r4;
}
