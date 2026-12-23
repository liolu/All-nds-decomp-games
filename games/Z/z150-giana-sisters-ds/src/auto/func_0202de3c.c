/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
M2C_UNK func_0201ee98();              /* extern */
extern M2C_UNK data_0206a790;

void func_0202de3c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0201b928();
    func_0201ee98(&data_0206a790, arg0);
    func_0201b93c(temp_r4);
}
