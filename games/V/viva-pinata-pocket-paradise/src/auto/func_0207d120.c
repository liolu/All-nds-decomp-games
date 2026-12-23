/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov010_020e2014();              /* extern */
extern s32 *data_020cbdb4;

void func_0207d120(s32 arg0) {
    s32 temp_r2;
    s32 var_r1;

    if (data_020cbdb4 != NULL) {
        temp_r2 = *data_020cbdb4;
        if (temp_r2 != 0) {
            if (arg0 == 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            func_ov010_020e2014(temp_r2, var_r1);
        }
    }
}
