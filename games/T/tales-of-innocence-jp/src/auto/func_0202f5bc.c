/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033754();                         /* extern */
M2C_UNK func_02038624();                         /* extern */

void func_0202f5bc(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    func_02033754(M2C_FIELD(var_r5, s32 *, 0x608));
    var_r4 = 0;
    do {
        func_02038624(M2C_FIELD(var_r5, s32 *, 0x654));
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4);
}
