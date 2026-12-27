#include "m2c.h"

M2C_UNK func_020c9f64(); /* extern */
M2C_UNK func_020caa28();                            /* extern */
extern M2C_UNK *data_02150ba0;
extern M2C_UNK func_020c9c54;

void func_020ca180(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_02150ba0;
    data_02150ba0 = &func_020c9c54;
    func_020caa28();
    data_02150ba0 = temp_r4;
    func_020c9f64(0xE, 0, 0, arg0, arg1);
}
