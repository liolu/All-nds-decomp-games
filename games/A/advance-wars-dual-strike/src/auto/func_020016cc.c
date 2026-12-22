/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001690();                            /* extern */
M2C_UNK func_02001748();                         /* extern */
extern M2C_UNK data_0216e920;

void func_020016cc(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (var_r4 > 4) {
        var_r4 = 4;
    }
    func_02001690();
    func_02001748(*((M2C_UNK *) ((s8 *) &data_0216e920 + (var_r4 * 4))));
}
