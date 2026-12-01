#include "m2c.h"

M2C_UNK func_02046870(M2C_UNK *, void *);
M2C_UNK func_02047578(M2C_UNK *, void *);
M2C_UNK func_020475c8(void *);
extern M2C_UNK data_021ae538;

void func_02047790(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02046870(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02046870(&data_021ae538, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02047578(temp_r4, arg0);
    }
    func_020475c8(arg0);
}
