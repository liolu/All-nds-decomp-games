/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_020cf000();                            /* extern */
extern s32 data_02136710;

void func_020cf724(void *arg0) {
    s32 var_r4;

    func_020cf000();
    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4));
        var_r4 += 1;
    } while (var_r4 < 0xC);
    func_02069430(M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    data_02136710             = 0;
}
