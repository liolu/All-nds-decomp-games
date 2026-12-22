#include "m2c.h"

M2C_UNK func_02060fc4();           /* extern */
M2C_UNK func_02061014();                      /* extern */
M2C_UNK func_020630d0();           /* extern */
extern M2C_UNK data_02088698;

void func_020611dc(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020630d0(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020630d0(&data_02088698, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02060fc4(temp_r4, arg0);
    }
    func_02061014(arg0);
}
