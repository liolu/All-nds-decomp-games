/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_020ec5b4;
extern s32 data_020ec5b8;

void func_02012ac4(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *var_r1;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0);
    } else {
        var_r1 = data_020ec5b4;
        if (data_020ec5b4 != NULL) {
            var_r1 = data_020ec5b4 + 4;
        }
        if (arg0 == var_r1) {
            data_020ec5b4 = M2C_FIELD(data_020ec5b4, void **, 4);
        }
    }
    data_020ec5b8 -= 1;
}
