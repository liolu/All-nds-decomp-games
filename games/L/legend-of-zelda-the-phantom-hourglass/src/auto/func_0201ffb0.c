#include "m2c.h"

M2C_UNK func_020178a0();           /* extern */
M2C_UNK func_0201fd98();           /* extern */
M2C_UNK func_0201fde8();                      /* extern */
extern M2C_UNK data_02060524;

void func_0201ffb0(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020178a0(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020178a0(&data_02060524, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0201fd98(temp_r4, arg0);
    }
    func_0201fde8(arg0);
}
