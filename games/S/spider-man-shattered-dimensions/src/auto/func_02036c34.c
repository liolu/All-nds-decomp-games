/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162ac0;
extern s32 data_02162ac8;

void func_02036c34(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *var_r1;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0);
    } else {
        var_r1 = data_02162ac0;
        if (data_02162ac0 != NULL) {
            var_r1 += 0x10;
        }
        if (arg0 == var_r1) {
            data_02162ac0 = M2C_FIELD(data_02162ac0, void **, 0x10);
        }
    }
    data_02162ac8 -= 1;
}
