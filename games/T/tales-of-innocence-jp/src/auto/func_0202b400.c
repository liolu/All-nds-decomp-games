/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202afb8();                      /* extern */
M2C_UNK func_02038d3c();                         /* extern */
M2C_UNK func_02038d60();                         /* extern */

void func_0202b400(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x7E0);
    if (temp_r2 < 2) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x7D0) < 0) {
            var_r1                        = 0;
            M2C_FIELD(arg0, s32 *, 0x7C8) = 0;
            temp_r2_2                     = M2C_FIELD(arg0, s32 *, 0x7BC);
            if (temp_r2_2 > 3) {
                M2C_FIELD(arg0, s32 *, 0x7D8) = (s32) (temp_r2_2 - 3);
                M2C_FIELD(arg0, s32 *, 0x7E0) = 2;
            } else {
                M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
                temp_r0                       = M2C_FIELD(arg0, s32 *, 0x7BC);
                if (temp_r0 > 1) {
                    var_r1 = temp_r0 - 1;
                }
                M2C_FIELD(arg0, s32 *, 0x7E0) = var_r1;
                func_0202afb8(arg0);
            }
            func_02038d60(M2C_FIELD(arg0, s32 *, 0x63C));
            func_02038d3c(M2C_FIELD(arg0, s32 *, 0x640));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x7E0) = (s32) (temp_r2 + 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x7E0) = (s32) (temp_r2 - 2);
}
