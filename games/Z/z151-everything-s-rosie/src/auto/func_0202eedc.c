/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
s32 func_0202e8b4();                     /* extern */
M2C_UNK func_0202edbc();                 /* extern */

s32 func_0202eedc(void *arg0) {
    s32 var_r4;
    void *var_r1;

    var_r4 = func_02020c38(0x68);
    if (var_r4 != 0) {
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
            var_r1 = arg0 + 0x21;
        } else {
            var_r1 = M2C_FIELD(arg0, void **, 0x28);
        }
        var_r4 = func_0202e8b4(var_r4, var_r1);
    }
    if (var_r4 == 0) {
        return 0;
    }
    func_0202edbc(arg0, var_r4);
    return var_r4;
}
