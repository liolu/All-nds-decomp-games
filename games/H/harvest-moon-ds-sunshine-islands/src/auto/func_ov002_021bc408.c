#include "m2c.h"

s32 func_0203366c();                    /* extern */
void *func_02091bfc();                      /* extern */
s32 func_ov002_021b8a54();                          /* extern */
extern s32 data_020f57c0;
extern s32 data_02155b74;
extern M2C_UNK data_ov002_021dbadc;

void *func_ov002_021bc408(s32 arg0, void *arg1) {
    s32 temp_r0;
    void *var_r4;

    var_r4  = NULL;
    temp_r0 = func_ov002_021b8a54();
    switch (temp_r0) {                              /* irregular */
        case 3:
            var_r4 = arg1;
            break;
        case 1:
            var_r4 = func_02091bfc(data_02155b74, M2C_FIELD(arg1, s16 *, 4));
            break;
        case 2:
            if (M2C_FIELD(arg1, s8 *, 0x16) != 5) {
                var_r4 = arg1;
            } else {
                var_r4 = *((M2C_UNK *) ((s8 *) &data_ov002_021dbadc + (func_0203366c(data_020f57c0, 0) * 4)));
            }
            break;
    }
    return var_r4;
}
