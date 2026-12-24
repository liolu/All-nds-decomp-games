/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020201e8();                 /* extern */
M2C_UNK func_02020ab0();               /* extern */

void func_020207a4(s32 arg0, void **arg1) {
    void *temp_r5;
    void *temp_r5_2;
    void *var_r0;
    void *var_r2;

    var_r0 = *arg1;
    if (var_r0 != arg1) {
        do {
            temp_r5 = M2C_FIELD(var_r0, void **, 0);
            if (M2C_FIELD(var_r0, u8 *, 8) == 0) {
                func_020201e8(var_r0, 0);
            }
            var_r0 = temp_r5;
        } while (temp_r5 != arg1);
    }
    var_r2 = *arg1;
    if (var_r2 != arg1) {
        do {
            temp_r5_2 = M2C_FIELD(var_r2, void **, 0);
            if (M2C_FIELD(var_r2, u8 *, 8) == 0) {
                func_02020ab0(arg0, M2C_FIELD(var_r2, s32 *, 0xA8), M2C_FIELD(var_r2, s32 *, 0xAC));
            }
            var_r2 = temp_r5_2;
        } while (temp_r5_2 != arg1);
    }
}
