#include "m2c.h"

M2C_UNK func_020178a4();           /* extern */
M2C_UNK func_0201ef60();           /* extern */
M2C_UNK func_0201efb0();                      /* extern */
extern M2C_UNK data_020ad4f8;

void func_0201f178(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020178a4(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020178a4(&data_020ad4f8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0201ef60(temp_r4, arg0);
    }
    func_0201efb0(arg0);
}
