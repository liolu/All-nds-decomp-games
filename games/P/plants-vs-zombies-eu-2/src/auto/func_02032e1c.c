/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_020306e0();                         /* extern */
extern M2C_UNK func_02032e84;
extern M2C_UNK func_02032f7c;
extern M2C_UNK func_02032f8c;
extern M2C_UNK func_02032fc4;
extern M2C_UNK func_02032fd4;
extern M2C_UNK func_02032ffc;
extern M2C_UNK func_02033000;
extern M2C_UNK func_0203301c;

void func_02032e1c(void *arg0, M2C_UNK arg1) {
    M2C_UNK *var_r0;
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    M2C_UNK *var_r3;

    if (func_020306e0(arg1) == 0) {
        var_r3 = &func_02032e84;
        var_r2 = &func_02032f7c;
        var_r1 = &func_02032f8c;
        var_r0 = &func_02032fc4;
    } else {
        var_r3 = &func_02032fd4;
        var_r2 = &func_02032ffc;
        var_r1 = &func_02033000;
        var_r0 = &func_0203301c;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = var_r3;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = var_r2;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = var_r1;
    M2C_FIELD(arg0, M2C_UNK **, 0x178) = var_r0;
}
