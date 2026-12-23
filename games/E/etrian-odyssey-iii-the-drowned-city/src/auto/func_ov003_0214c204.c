/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
extern M2C_UNK data_ov003_02166ae0;

void func_ov003_0214c204(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 8));
        var_r4 += 1;
    } while (var_r4 < 5);
    func_02069430(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(&data_ov003_02166ae0, s32 *, 4) = 0;
}
