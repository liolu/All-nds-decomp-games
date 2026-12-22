/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034fc0();                         /* extern */
extern s32 data_02106f5c;

void func_02034f94(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = data_02106f5c;
    }
    func_02034fc0(var_r0);
}
