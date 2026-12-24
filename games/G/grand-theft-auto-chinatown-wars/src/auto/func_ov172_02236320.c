/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */

void func_ov172_02236320(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_0200c420(M2C_FIELD(var_r5, s32 *, 0x11C), 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6U);
}
