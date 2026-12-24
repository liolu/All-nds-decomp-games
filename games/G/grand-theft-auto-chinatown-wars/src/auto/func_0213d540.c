/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();    /* extern */
void *func_0213cd18();                              /* extern */
s32 func_0213cd68();                        /* extern */

s32 func_0213d540(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0213cd68(1, 0);
    if (var_r0 == 0) {
        func_0213cc04(3, arg0);
        temp_r0 = func_0213cd18();
        var_r0  = func_0213cc50(3, 4, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4),
                                M2C_FIELD(temp_r0, s32 *, 0x10), arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
