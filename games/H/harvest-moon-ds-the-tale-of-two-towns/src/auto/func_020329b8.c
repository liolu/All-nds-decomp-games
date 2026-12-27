/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_020302c8();                         /* extern */
extern M2C_UNK func_02032a20;
extern M2C_UNK func_02032b18;
extern M2C_UNK func_02032b28;
extern M2C_UNK func_02032b60;
extern M2C_UNK func_02032b70;
extern M2C_UNK func_02032b98;
extern M2C_UNK func_02032b9c;
extern M2C_UNK func_02032bb8;

void func_020329b8(void *arg0, M2C_UNK arg1) {
    M2C_UNK *var_r0;
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    M2C_UNK *var_r3;

    if (func_020302c8(arg1) == 0) {
        var_r3 = &func_02032a20;
        var_r2 = &func_02032b18;
        var_r1 = &func_02032b28;
        var_r0 = &func_02032b60;
    } else {
        var_r3 = &func_02032b70;
        var_r2 = &func_02032b98;
        var_r1 = &func_02032b9c;
        var_r0 = &func_02032bb8;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = var_r3;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = var_r2;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = var_r1;
    M2C_FIELD(arg0, M2C_UNK **, 0x178) = var_r0;
}
