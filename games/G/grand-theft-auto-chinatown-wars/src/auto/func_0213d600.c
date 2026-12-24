/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213ca68();                    /* extern */
M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();    /* extern */
void *func_0213cd18();                              /* extern */

s32 func_0213d600(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0213ca68(arg0, arg2);
    if (var_r0 == 0) {
        func_0213cc04(0, arg1);
        temp_r0 = func_0213cd18();
        var_r0  = func_0213cc50(0, 4, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4),
                                M2C_FIELD(temp_r0, s32 *, 0x10), arg3);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
