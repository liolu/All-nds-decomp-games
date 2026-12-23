/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084d24();           /* extern */
M2C_UNK func_020857b8();           /* extern */
M2C_UNK func_020857f0();                      /* extern */
extern M2C_UNK data_020d12d8;

void func_020858fc(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02084d24(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02084d24(&data_020d12d8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_020857b8(temp_r4, arg0);
    }
    func_020857f0(arg0);
}
