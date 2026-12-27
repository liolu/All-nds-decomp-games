#include "m2c.h"

M2C_UNK func_02000d40();           /* extern */
M2C_UNK func_0200f87c();           /* extern */
M2C_UNK func_0200f8cc();                      /* extern */
extern M2C_UNK data_020ce118;

void func_0200fa94(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02000d40(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02000d40(&data_020ce118, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0200f87c(temp_r4, arg0);
    }
    func_0200f8cc(arg0);
}
