/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02044230();                            /* extern */

void func_02044284(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) > 0) {
        var_r5 = arg0;
        do {
            if (M2C_FIELD(var_r5, s32 *, 0x38) != arg1) {
                func_02044230();
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x24));
    }
}
