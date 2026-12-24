/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void *func_0201f63c();                        /* extern */
void *func_0201f654();                        /* extern */
s32 func_0202788c();                         /* extern */
s32 func_0205b35c();                                /* extern */
extern s32 data_0207c804;

s32 func_0205b534(void *arg0) {
    s32 tmp_0;
    void *var_r5;

    if (M2C_FIELD(arg0, void **, 0x18) == 0) {
        var_r5 = func_0201f654(arg0 + 0x1C);
        while (var_r5 != 0) {
            tmp_0 = M2C_FIELD(var_r5, u8 *, 0x14);
            if (func_0202788c(data_0207c804, tmp_0) != 0) {
                M2C_FIELD(arg0, void **, 0x18) = var_r5;
                break;
            }
            var_r5 = func_0201f63c(var_r5);
        }
        return 1;
    }
    return func_0205b35c();
}
