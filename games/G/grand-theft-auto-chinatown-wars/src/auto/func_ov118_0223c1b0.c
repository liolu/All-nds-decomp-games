/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b67b0();                                /* extern */
void *func_020b6a84();                      /* extern */
M2C_UNK func_ov118_0223bc34(); /* extern */

void func_ov118_0223c1b0(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;
    void *temp_r0;

    if ((arg1 == 3) || (arg1 == 8)) {
        if (arg1 == 3) {
            if ((M2C_FIELD(arg0, u8 *, 0x9F8) != 0) && (M2C_FIELD(arg0, s32 *, 0x9FC) != -1)) {
                var_r4 = 4;
            } else {
                var_r4 = 3;
            }
            if (var_r4 == 4) {
                temp_r0 = M2C_FIELD(arg0, void **, 0x9EC);
                if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x84) != 0) &&
                    (M2C_FIELD(func_020b6a84(M2C_FIELD(arg0, s32 *, 0x9B8), func_020b67b0()), u16 *, 4) != 0)) {
                    var_r4 = 5;
                }
            }
            func_ov118_0223bc34(arg0, var_r4, 0, 0);
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x9F8) == 0) && (M2C_FIELD(arg0, void **, 0x9EC) != NULL)) {
            var_r1 = 9;
        } else {
            var_r1 = 8;
        }
        func_ov118_0223bc34(arg0, var_r1, 0, 0);
        return;
    }
    func_ov118_0223bc34(arg0, arg1, 0, 0);
}
