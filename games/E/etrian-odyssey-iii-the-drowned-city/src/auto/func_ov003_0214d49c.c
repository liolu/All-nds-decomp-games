/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_ov003_0214c7dc();                /* extern */
extern s32 data_ov003_02166ae0;

void func_ov003_0214d49c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 8));
        var_r4 += 1;
    } while (var_r4 < 7);
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x24));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x28));
    func_02069430(M2C_FIELD(arg0, s32 *, 4));
    func_ov003_0214c7dc(arg0);
    data_ov003_02166ae0 = 0;
}
