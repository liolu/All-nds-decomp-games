/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227badc();                       /* extern */
M2C_UNK func_ov003_0227bb10();                   /* extern */
M2C_UNK func_ov003_0227be78();                      /* extern */
s32 func_ov003_0227bf7c();                          /* extern */
M2C_UNK func_ov003_02283344();                   /* extern */
s32 func_ov003_02285014();                          /* extern */
extern s32 data_ov003_022acf94;

s32 func_ov003_0227c024(void) {
    s32 var_r5;

    if (data_ov003_022acf94 != 0) {
        var_r5 = func_ov003_0227bf7c();
        if (var_r5 == 0) {
            func_ov003_0227bb10(data_ov003_022acf94);
            if (func_ov003_0227badc(data_ov003_022acf94) != 0) {
                data_ov003_022acf94 = 0;
            }
            var_r5 = -0x1A;
        }
        func_ov003_0227be78();
    } else if (func_ov003_02285014() == 0) {
        var_r5 = -0x1A;
    } else {
        var_r5 = 0;
        func_ov003_02283344(0);
    }
    return var_r5;
}
