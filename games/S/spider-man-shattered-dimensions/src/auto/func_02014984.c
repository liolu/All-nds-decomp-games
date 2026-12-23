/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_0215de94;
extern s32 data_0215de98;

void func_02014984(void *arg0) {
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
        var_r1 = data_0215de94;
        if (data_0215de94 != NULL) {
            var_r1 = data_0215de94 + 4;
        }
        if (arg0 == var_r1) {
            data_0215de94 = M2C_FIELD(data_0215de94, void **, 4);
        }
    }
    data_0215de98 -= 1;
}
