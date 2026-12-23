/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020327ec();           /* extern */
M2C_UNK func_0203287c();           /* extern */
extern M2C_UNK data_021b2c10;
extern M2C_UNK data_021b2c1c;

void func_02038fc4(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != NULL) {
        *temp_r1                   = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    func_0203287c(M2C_FIELD(arg0, M2C_UNK **, 4), arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    func_0203287c(&data_021b2c1c, arg0);
    func_020327ec(&data_021b2c10, arg0);
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
}
