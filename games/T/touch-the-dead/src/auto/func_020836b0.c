/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_02083180();           /* extern */
M2C_UNK func_02083800();                      /* extern */
M2C_UNK func_02083844();           /* extern */
extern M2C_UNK data_020d0888;

void func_020836b0(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02083180(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02083180(&data_020d0888, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02083844(temp_r4, arg0);
    }
    func_02083800(arg0);
}
