/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204e6d0();           /* extern */
M2C_UNK func_0204e708();                      /* extern */
M2C_UNK func_020514c0();           /* extern */
extern M2C_UNK data_020ce8b8;

void func_0204e848(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020514c0(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020514c0(&data_020ce8b8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0204e6d0(temp_r4, arg0);
    }
    func_0204e708(arg0);
}
