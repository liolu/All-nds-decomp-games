/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0209fa9c();                         /* extern */
M2C_UNK func_0209fb44();                         /* extern */
extern s32 data_020ea058;

void func_0209ff74(s32 arg0) {
    s32 var_r0;

    if ((arg0 > -1) && (arg0 < 5)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_0209fb44(arg0);
    func_0209fa9c(arg0);
    data_020ea058 = arg0;
}
