#include "m2c.h"

void func_02085468();
s32 func_02084c34();
void func_02004fc4();
extern M2C_UNK data_020fea04;
extern M2C_UNK data_020fea20;
extern M2C_UNK data_02101a58;

void *func_020ad804(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fea04;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020fea20;
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02004fc4(arg0);
    return arg0;
}
