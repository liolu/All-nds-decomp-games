#include "m2c.h"

M2C_UNK func_0206c2f4();          /* extern */
extern M2C_UNK data_021650d8;
extern M2C_UNK data_02165118;
extern s32 data_0226e2a4;

void func_02081e68(M2C_UNK arg0) {
    M2C_UNK *var_r0;

    if (data_0226e2a4 == 1) {
        var_r0 = &data_021650d8;
    } else {
        var_r0 = &data_02165118;
    }
    func_0206c2f4(var_r0, arg0);
}
