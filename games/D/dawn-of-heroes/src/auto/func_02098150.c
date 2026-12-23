/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_02091fb8;
extern M2C_UNK func_0209202c;
extern M2C_UNK func_020920d4;
extern M2C_UNK func_02092124;
extern M2C_UNK func_02098188;
extern M2C_UNK func_020981ac;

void func_02098150(void *arg0, s32 arg1) {
    M2C_UNK *var_r1;

    if (arg1 != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_02091fb8;
        M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02098188;
        var_r1                            = &func_0209202c;
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_020920d4;
        M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020981ac;
        var_r1                            = &func_02092124;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = var_r1;
}
