/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_ov003_0214fb38();                      /* extern */
extern s32 data_ov003_02166af8;

void func_ov003_0215003c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x10));
        var_r4 += 1;
    } while (var_r4 < 6);
    func_02069430(M2C_FIELD(arg0, s32 *, 0x28));
    func_ov003_0214fb38();
    data_ov003_02166af8 = 0;
}
