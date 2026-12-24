/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021184e8();
void func_02118554(void **arg0, void *arg1) {
    void *temp_r4;
    void *var_r2;
    void *var_r3;

    temp_r4 = *arg0;
    var_r3  = NULL;
    var_r2  = M2C_FIELD(temp_r4, void **, 0x5C4);
    if (var_r2 != NULL) {
    loop_1:
        if (var_r2 == arg1) {
            if (var_r3 == NULL) {
                M2C_FIELD(temp_r4, void **, 0x5C4) = (void *) M2C_FIELD(var_r2, void **, 0x20);
            } else {
                M2C_FIELD(var_r3, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
            }
            func_021184e8((s32) arg0, (s32) arg1);
            return;
        }
        var_r3 = var_r2;
        var_r2 = M2C_FIELD(var_r2, void **, 0x20);
        if (var_r2 == NULL) {

        } else {
            goto loop_1;
        }
    }
}
